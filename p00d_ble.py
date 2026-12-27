#!/usr/bin/env python3
"""Bluetooth control for a DayBetter P00D ("Magic Light") (pip install bleak).

  python p00d_ble.py on | off
  python p00d_ble.py color 255 0 0   # red, green, blue
  python p00d_ble.py brightness 50   # 1-100
"""
import asyncio
import sys

from bleak import BleakClient, BleakScanner

ADDRESS = "XX:XX:XX:XX:XX:XX"
WRITE = "0000ae01-0000-1000-8000-00805f9b34fb"
NOTIFY = "0000ae13-0000-1000-8000-00805f9b34fb"
SEGMENTS = bytes(range(1, 21))  # 1-20, as the app sends


def packet(command, payload):
    """A0, command, length, payload, then CRC16/Modbus (low byte first)."""
    body = bytes([0xA0, command, 3 + len(payload)]) + payload
    crc = 0xFFFF
    for byte in body:
        crc ^= byte
        for _ in range(8):
            crc = (crc >> 1) ^ 0xA001 if crc & 1 else crc >> 1
    return body + crc.to_bytes(2, "little")


def answer(challenge):
    """Turn the strip's "CCHIP xx yy" challenge into the app's answer."""
    return challenge[:5] + bytes([challenge[5] ^ 0x24, challenge[6] ^ 0x4C])


def build(args):
    if not args:
        sys.exit(__doc__)
    action, *values = args
    numbers = [int(v) for v in values]
    if action in ("on", "off") and not numbers:
        return packet(0x11, bytes([action == "on"]))
    if action == "color" and len(numbers) == 3:
        rgb = bytes(max(0, min(n, 255)) for n in numbers)
        return packet(0x04, rgb + SEGMENTS)
    if action == "brightness" and len(numbers) == 1:
        return packet(0x13, bytes([max(1, min(numbers[0], 100))]))
    sys.exit(__doc__)


async def main():
    message = build(sys.argv[1:])
    device = await BleakScanner.find_device_by_address(ADDRESS, timeout=15)
    if not device:
        sys.exit("Strip not found. Is the DayBetter app closed?")
    async with BleakClient(device) as client:
        replies = asyncio.Queue()

        def received(_, data):
            print("Reply:", data.hex(" "))
            replies.put_nowait(bytes(data))

        async def exchange(command, packet_bytes):
            print("Sending:", packet_bytes.hex(" "))
            await client.write_gatt_char(WRITE, packet_bytes, response=False)
            while True:
                data = await asyncio.wait_for(replies.get(), 5)
                if data[:2] == bytes([0xA1, command]):
                    return data[3:-2]

        await client.start_notify(NOTIFY, received)
        try:
            challenge = await exchange(0x00, packet(0x00, b"CCHIP"))
            result = await exchange(0x01, packet(0x01, answer(challenge)))
            if result[-1] != 0:
                sys.exit("Handshake rejected.")
            if message[1] == 0x04:  # the app selects color mode first
                await exchange(0x12, packet(0x12, b"\xc8"))
            await exchange(message[1], message)
            print("The strip acknowledged the command.")
        except asyncio.TimeoutError:
            sys.exit("No reply from the strip.")


if __name__ == "__main__":
    asyncio.run(main())
