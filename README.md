# DayBetter Bluetooth control

Python scripts to control DayBetter Bluetooth LED lights from a computer, without the app.

| Script | Device |
|---|---|
| `p00d_ble.py` | DayBetter P00D ("Magic Light") | 
| `p021_ble.py` | DayBetter P021 |

Side note: Daybetter P00D shows up as the name "Magic Light" unlike the P021 showing up as "P021_xxxx".

## Setup

You need Python 3 and a computer with Bluetooth.

```bash
pip install bleak
```

Open the script for your device and set `ADDRESS` to your light's Bluetooth address:

```python
ADDRESS = "XX:XX:XX:XX:XX:XX"
```

On macOS, Bluetooth devices are identified by a UUID instead, so use that.

To list nearby devices and their addresses:

```bash
python -c "import asyncio; from bleak import BleakScanner; print(*asyncio.run(BleakScanner.discover()), sep='\n')"
```

## Usage

Close the DayBetter app first, then run:

```bash
python p00d_ble.py on
python p00d_ble.py off
python p00d_ble.py color 255 0 0    # red, green, blue (0-255)
python p00d_ble.py brightness 50    # 1-100
```

For the P021, use `p021_ble.py` with the same commands. Its `brightness` command was not seen in the captured app traffic, so it may not work.

## How it works

Each packet is `A0`, command, length, payload, then a CRC16/Modbus checksum (low byte first). The script completes the light's `CCHIP` handshake before sending your command.

## Emulator

| Script | Device(s) Emulated |
|---|---|
| `p00d_ble_emulator.ino` | DayBetter P00D ("Magic Light") | 


## Setup

This file has only been tested on an Arduino Uno R4 Wi-Fi

Install ArduinoBLE from the Arduino IDE Library manager and flash the INO on to the R4 Wi-Fi.

## Usage

Use the Daybetter app and pair the fake device with the R4

The Arduino handles the CCHIP handshake and let's you control this fake device through Bluetooth only. 


## Acknowledgements

The emulator has its problems and lacks several features. For example, iOS RGB commands fail to send (though Android works completely fine), scenes and custom presets show up as 'unknown command' in the serial monitor, and while P00D is an RGBIC striplight, only one segment is present to configure.

This python script cannot use presets from the Daybetter App nor can create presets in the DIY menu.

Written with help from Claude, an AI assistant made by Anthropic.

This project is not affiliated with DayBetter.
