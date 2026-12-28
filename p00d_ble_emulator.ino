// Fake DayBetter P00D ("Magic Light") for Arduino UNO R4 WiFi (ArduinoBLE library)
// Built from an nRF Connect scan and script output of a real strip.
#include <ArduinoBLE.h>

const char *NAME = "Magic Light";

const uint8_t KEY1 = 0x12, KEY2 = 0x34;   // any two challenge bytes
const uint8_t AUTH_OK = 0x00;             // as sent by a real P00D

BLEService svc("AE30");
BLECharacteristic extraWrite("AE03", BLEWriteWithoutResponse, 32);
BLECharacteristic extraNotify("AE04", BLENotify, 32);
BLECharacteristic extraIndicate("AE05", BLEIndicate, 32);
BLEService svc2("AE3A");
BLECharacteristic write2("AE3B", BLEWriteWithoutResponse, 32);
BLECharacteristic notify2("AE3C", BLENotify, 32);
BLECharacteristic writeChar("AE01", BLEWriteWithoutResponse, 32);
BLECharacteristic notifyChar("AE13", BLENotify, 32);
uint8_t power = 1, effect = 1, brightness = 100, r = 255, g = 255, b = 255;

uint16_t crc16(const uint8_t *d, size_t n) {   // CRC16-MODBUS
  uint16_t c = 0xFFFF;
  while (n--) {
    c ^= *d++;
    for (int i = 0; i < 8; i++) c = (c & 1) ? (c >> 1) ^ 0xA001 : c >> 1;
  }
  return c;
}

void hexDump(const char *tag, const uint8_t *d, size_t n) {
  Serial.print(tag);
  for (size_t i = 0; i < n; i++) {
    Serial.print(d[i] < 16 ? " 0" : " ");
    Serial.print(d[i], HEX);
  }
  Serial.println();
}

void reply(uint8_t cmd, const uint8_t *payload, uint8_t len) {
  uint8_t f[32] = {0xA1, cmd, (uint8_t)(len + 3)};
  memcpy(f + 3, payload, len);
  uint16_t c = crc16(f, len + 3);
  f[len + 3] = c & 0xFF;
  f[len + 4] = c >> 8;
  notifyChar.writeValue(f, len + 5);
  hexDump("TX:", f, len + 5);
}

void onWrite(BLEDevice, BLECharacteristic ch) {
    const uint8_t *d = ch.value();
    size_t n = ch.valueLength();
    hexDump("RX:", d, n);
    if (n < 5 || d[0] != 0xA0 || d[2] != n - 2) return;
    if (crc16(d, n - 2) != (d[n - 2] | (d[n - 1] << 8))) { Serial.println("bad CRC"); return; }

    uint8_t cmd = d[1], len = n - 5;
    const uint8_t *p = d + 3;
    if (cmd == 0x00 && len == 5 && memcmp(p, "CCHIP", 5) == 0) {   // handshake 1: send challenge
      const uint8_t c[7] = {'C', 'C', 'H', 'I', 'P', KEY1, KEY2};
      reply(0x00, c, sizeof(c));
      return;
    }
    if (cmd == 0x01) {                 // handshake 2: check the app's answer
      bool good = len == 7 && memcmp(p, "CCHIP", 5) == 0 &&
                  p[5] == (KEY1 ^ 0x24) && p[6] == (KEY2 ^ 0x4C);
      uint8_t result = good ? AUTH_OK : (uint8_t)!AUTH_OK;
      const uint8_t res[6] = {'C', 'C', 'H', 'I', 'P', result};
      reply(0x01, res, sizeof(res));
      Serial.println(good ? "handshake OK" : "handshake: wrong answer");
      return;
    }
    if (cmd == 0x10) {                 // status request: 14-byte payload
      uint8_t s[14] = {power, effect, 0, brightness, 0, 0, r, g, b};
      reply(0x10, s, sizeof(s));
      return;
    }
    if (cmd == 0x11 && len >= 1) power = p[0];
    else if (cmd == 0x12 && len >= 1) effect = p[0];
    else if (cmd == 0x13 && len >= 1) brightness = p[0];
    else if (cmd == 0x15 && len >= 3) { r = p[0]; g = p[1]; b = p[2]; effect = 1; }
    else if (cmd == 0x03 && len >= 1) brightness = p[0];
    else if (cmd == 0x04 && len >= 3) { r = p[0]; g = p[1]; b = p[2]; effect = 1; }
    else Serial.println("unknown command");
    uint8_t ok = 0x01;
    reply(cmd, &ok, 1);
    char line[64];
    snprintf(line, sizeof(line), "power=%d effect=%d bright=%d rgb=%d,%d,%d", power, effect, brightness, r, g, b);
    Serial.println(line);
}

void onOther(BLEDevice, BLECharacteristic ch) {   // log only
  Serial.print(ch.uuid());
  hexDump(" RX:", ch.value(), ch.valueLength());
}

void setup() {
  Serial.begin(115200);
  delay(2000);
  if (!BLE.begin()) {
    Serial.println("BLE failed to start");
    while (true) delay(1000);
  }
  BLE.setLocalName(NAME);
  BLE.setDeviceName(NAME);
  writeChar.setEventHandler(BLEWritten, onWrite);
  extraWrite.setEventHandler(BLEWritten, onOther);
  write2.setEventHandler(BLEWritten, onOther);
  svc.addCharacteristic(writeChar);
  svc.addCharacteristic(notifyChar);
  svc.addCharacteristic(extraWrite);
  svc.addCharacteristic(extraNotify);
  svc.addCharacteristic(extraIndicate);
  BLE.addService(svc);
  svc2.addCharacteristic(write2);
  svc2.addCharacteristic(notify2);
  BLE.addService(svc2);
  BLE.setAdvertisedServiceUuid("AF35");
  BLE.advertise();
  Serial.println("advertising");
}

void loop() { BLE.poll(); }
