# Device PID & BLE UUID Reference

This document provides a structured reference of Product IDs (PIDs), device types, Bluetooth Low Energy (BLE) service/characteristic UUIDs, and hardware chipsets.

## Device Directory

| PID | Name | Type (Chinese) | Type (English) | Service | Write | Notify | Chip |
| :--- | :--- | :--- | :--- | :---: | :---: | :---: | :--- |
| `P001` | Smart Light | 3路蓝牙灯带 | 3-channel Bluetooth light strip | `FF10` | `FF12` | `FF11` | `XC610T` |
| `P00B` | Magic Light | 3路蓝牙灯带 | 3-channel Bluetooth light strip | `AE30` | `AE01` | `AE02` | `AC6329C4-OLD` |
| `P00C` | Magic Light | 4路蓝牙灯带 | 4-channel Bluetooth light strip | `AE30` | `AE01` | `AE12` | `AC6329C4` |
| `P00D` | Magic Light | 3路蓝牙灯带 | 3-channel Bluetooth light strip | `AE30` | `AE01` | `AE13` | `AC6329C4-NEW` |
| `P010` | Magic Light | 3路蓝牙灯带 | 3-channel Bluetooth light strip | `E010` | `A010` | `F010` | `XC610T` |
| `P016` | Wi-Fi Light | 3路WiFi灯带 | 3-channel WiFi light strip | `E016` | `A016` | `F016` | `ESP8684` |
| `P017` | LED Bulb | 5路WiFi球泡 | 5-channel WiFi bulb | `E017` | `A017` | `F017` | `ESP8684` |
| `P018` | PIR Light | 2路灯带 | 2-channel light strip | `E018` | `A018` | `F018` | `XC610T` |
| `P019` | Magic Light | 3路蓝牙灯带 | 3-channel Bluetooth light strip | `E019` | `A019` | `F019` | `YC1166F` |
| `P01A` | Magic Light | 3路蓝牙灯带 | 3-channel Bluetooth light strip | `E01A` | `A01A` | `F01A` | `YC1166F` |
| `P01B` | White Light | 1路蓝牙灯带 | 1-channel Bluetooth light strip | `E01B` | `A01B` | `F01B` | `XC610T` |
| `P01C` | LED Bulb | 5路蓝牙球泡 | 5-channel Bluetooth bulb | `E01C` | `A01C` | `F01C` | `YC1166-F` |
| `P01D` | Curtain Light | 幻彩窗帘灯 | RGBIC curtain light | `E01D` | `A01D` | `F01D` | `AC6329C4（杰理）` |
| `P01E` | LED Bulb | 5路WiFi球泡 | 5-channel WiFi bulb | `E01E` | `A01E` | `F01E` | `ESP8684` |
| `P01F` | RGBW Light | 4路蓝牙灯带 | 4-channel Bluetooth light strip | `E01F` | `A01F` | `F01F` | `XC6037` |
| `P020` | Magic Light | 3路蓝牙灯带 | 3-channel Bluetooth light strip | `E020` | `A020` | `F020` | `YC1166F` |
| `P021` | WiFi Light | 3路WiFi灯带 | 3-channel WiFi light strip | `E021` | `A021` | `F021` | `LN882H` |
| `P022` | Curtain Light | 幻彩窗帘灯 | RGBIC curtain light | `E022` | `A022` | `F022` | `AC6329C4` |
| `P023` | Smart Light | 5路蓝牙灯带 | 5-channel Bluetooth light strip | `E023` | `A023` | `F023` | `XC6037` |
| `P024` | WiFi Light | 3路WiFi灯带 | 3-channel WiFi light strip | `E024` | `A024` | `F024` | `LN882H` |
| `P025` | LED Bulb | 5路WiFi球泡 | 5-channel WiFi bulb | `E025` | `A025` | `F025` | `ESP8684` |
| `P026` | Smart Light | 3路蓝牙灯带 | 3-channel Bluetooth light strip | `E026` | `A026` | `F026` | `XC6037` |
| `P027` | LED Bulb | 5路WiFi球泡 | 5-channel WiFi bulb | `E027` | `A027` | `F027` | `ESP8684` |
| `P028` | Magic Light | 3路蓝牙灯带 | 3-channel Bluetooth light strip | `E028` | `A028` | `F028` | `YC1166M` |
| `P029` | Magic Light | 4路蓝牙灯带 | 4-channel Bluetooth light strip | `E029` | `A029` | `F029` | `YC1166M` |
| `P02A` | Magic Light | 3路蓝牙灯带 | 3-channel Bluetooth light strip | `E02A` | `A02A` | `F02A` | `xc6037` |
| `P02B` | WiFi Light | 1路WiFi灯带 | 1-channel WiFi light strip | `E02B` | `A02B` | `F02B` | `ESP8684` |
| `P02C` | Smart Light | 3路蓝牙灯带 | 3-channel Bluetooth light strip | `E02C` | `A02C` | `F02C` | `XC6037` |
| `P02D` | Plug | 无计量 | no energy metering | `E02D` | `A02D` | `F02D` | `LN882H` |
| `P02E` | Magic Light | 3路蓝牙灯带 | 3-channel Bluetooth light strip | `E02E` | `A02E` | `F02E` | `AC6329C4` |
| `P031` | LED Strip | 3路蓝牙灯带 | 3-channel Bluetooth light strip | `E031` | `A031` | `F031` | `PHY6256` |
| `P032` | LED Bulb | 5路WiFi球泡 | 5-channel WiFi bulb | `E032` | `A032` | `F032` | `LN882H` |
| `P033` | Plug | 无计量 | no energy metering | `E033` | `A033` | `F033` | `LN882H` |
| `P034` | Plug | 无计量 | no energy metering | `E034` | `A034` | `F034` | `LN882H` |
| `P035` | LED Bulb | 5路WiFi球泡 | 5-channel WiFi bulb | `E035` | `A035` | `F035` | `LN882H` |
| `P036` | Magic Light | 3路蓝牙灯带 | 3-channel Bluetooth light strip | `E036` | `A036` | `F036` | `YC1166M` |
| `P037` | White Light | 1路WiFi灯带 | 1-channel WiFi light strip | `E037` | `A037` | `F037` | `LN882H` |
| `P038` | Smart Light | 2路WiFi灯带 | 2-channel WiFi light strip | `E038` | `A038` | `F038` | `LN882H` |
| `P039` | WiFi Light | 3路WiFi灯带 | 3-channel WiFi light strip | `E039` | `A039` | `F039` | `LN882H` |
| `P03A` | Thermometer | 温湿度一体 | temperature and humidity | `E03A` | `A03A` | `F03A` | `esp8684` |
| `P03B` | WiFi Light | 3路WiFi灯带 | 3-channel WiFi light strip | `E03B` | `A03B` | `F03B` | `LN882H` |
| `P03D` | Smart Light | 3路WiFi灯带 | 3-channel WiFi light strip | `E03D` | `A03D` | `F03D` | `ESP8684H2` |
| `P03E` | WiFi Magic Light | 5路WiFi灯带 | 5-channel WiFi light strip | `E03E` | `A03E` | `F03E` | `LN882H` |
| `P03F` | LED Bulb | 5路WiFi球泡 | 5-channel WiFi bulb | `E03F` | `A03F` | `F03F` | `ESP8684H2` |
| `P040` | Floor Lamp | 5路WiFi灯带 | 5-channel WiFi light strip | `E040` | `A040` | `F040` | `LN882H` |
| `P041` | Magic Light | 3路WiFi灯带 | 3-channel WiFi light strip | `E041` | `A041` | `F041` | `LN882H` |
| `P042` | Magic Light | 3路WiFi灯带 | 3-channel WiFi light strip | `E042` | `A042` | `F042` | `LN882H` |
| `P043` | LED Strip | 3路WiFi灯带 | 3-channel WiFi light strip | `E043` | `A043` | `F043` | `LN882H` |
| `P044` | Magic Light | 3路蓝牙灯带 | 3-channel Bluetooth light strip | `E044` | `A044` | `F044` | `YC1166M` |
| `P045` | LED Bulb | 5路WiFi球泡 | 5-channel WiFi bulb | `E045` | `A045` | `F045` | `LN882H` |
| `P046` | LED Bulb | 5路WiFi球泡 | 5-channel WiFi bulb | `E046` | `A046` | `F046` | `LN882H` |
| `P047` | Plug | 无计量 | no energy metering | `E047` | `A047` | `F047` | `LN882H` |
| `P048` | String Light | 3路WiFi灯带 | 3-channel WiFi light strip | `E048` | `A048` | `F048` | `LN882H` |
| `P049` | LED Bulb | 5路WiFi球泡 | 5-channel WiFi bulb | `E049` | `A049` | `F049` | `LN882H` |
| `P04A` | Night Lamp | 5路蓝牙灯带 | 5-channel Bluetooth light strip | `E04A` | `A04A` | `F04A` | `PHY6256` |
| `P04B` | Magic Light | 3路蓝牙灯带 | 3-channel Bluetooth light strip | `E04B` | `A04B` | `F04B` | `YC1166M(新版)` |
| `P04C` | Floor Lamp | 3路蓝牙灯带 | 3-channel Bluetooth light strip | `E04C` | `A04C` | `F04C` | `YC1166M-New` |
| `P04E` | Smart Light | 3路WiFi灯带 | 3-channel WiFi light strip | `E04E` | `A04E` | `F04E` | `LN882H` |
| `P04F` | Smart Light | 3路WiFi灯带 | 3-channel WiFi light strip | `E04F` | `A04F` | `F04F` | `LN882H` |
| `P050` | Ceiling Light | 5路WiFi球泡 | 5-channel WiFi bulb | `E050` | `A050` | `F050` | `LN882H` |
| `P051` | LED Bulb | 5路WiFi球泡 | 5-channel WiFi bulb | `E051` | `A051` | `F051` | `ESP8684` |
| `P052` | Plug | 无计量 | no energy metering | `E052` | `A052` | `F052` | `LN882H` |
| `P053` | Night Lamp | 5路蓝牙灯带 | 5-channel Bluetooth light strip | `E053` | `A053` | `F053` | `PHY6256` |
| `P054` | LED Bulb | 5路WiFi球泡 | 5-channel WiFi bulb | `E054` | `A054` | `F054` | `LN882H` |
| `P055` | WiFi Strip Light | 3路WiFi灯带 | 3-channel WiFi light strip | `E055` | `A055` | `F055` | `LN882H` |
| `P056` | WiFi Strip Light | 3路WiFi灯带 | 3-channel WiFi light strip | `E056` | `A056` | `F056` | `ESP8684` |
| `P057` | Floor Lamp | 3路蓝牙灯带 | 3-channel Bluetooth light strip | `E057` | `A057` | `F057` | `YC1166M_JF(新yc1166m，与yc1166f pin to pin)` |
| `P058` | LED Bulb | 5路WiFi球泡 | 5-channel WiFi bulb | `E058` | `A058` | `F058` | `LN882H` |
| `P059` | Recessed_Light | 5路WiFi球泡 | 5-channel WiFi bulb | `E059` | `A059` | `F059` | `LN882H` |
| `P05A` | WiFi Strip Light | 3路WiFi灯带 | 3-channel WiFi light strip | `E05A` | `A05A` | `F05A` | `LN882H` |
| `P05B` | WiFi Floor Lamp | 5路WiFi灯带 | 5-channel WiFi light strip | `E05B` | `A05B` | `F05B` | `LN882H` |
| `P05C` | WiFi String Light | 3路WiFi灯带 | 3-channel WiFi light strip | `E05C` | `A05C` | `F05C` | `LN882H` |
| `P05D` | Magic Light | 3路WiFi灯带 | 3-channel WiFi light strip | `E05D` | `A05D` | `F05D` | `LN882H` |
| `P05E` | White_Light_Strip | 2路WiFi灯带 | 2-channel WiFi light strip | `E05E` | `A05E` | `F05E` | `LN882H` |
| `P05F` | TV backlight | TV取色器 | TV backlight color picker | `E05F` | `A05F` | `F05F` | `LN882H` |
| `P060` | Table Lamp | 3路蓝牙灯带 | 3-channel Bluetooth light strip | `E060` | `A060` | `F060` | `YC1166M_JF` |
| `P061` | Light Strip | 3路蓝牙灯带 | 3-channel Bluetooth light strip | `E061` | `A061` | `F061` | `PHY6256` |
| `P062` | *N/A* | 5路蓝牙球泡 | 5-channel Bluetooth bulb | `E062` | `A062` | `F062` | `PHY6256` |
| `P063` | Plug | 无计量 | no energy metering | `E063` | `A063` | `F063` | `LN882H` |
| `P064` | *N/A* | 3路WiFi灯带 | 3-channel WiFi light strip | `E064` | `A064` | `F064` | `BK7238` |
| `P065` | Light Strip | 3路蓝牙灯带 | 3-channel Bluetooth light strip | `E065` | `A065` | `F065` | `YC1053S` |
| `P066` | Light Strip | 3路蓝牙灯带 | 3-channel Bluetooth light strip | `E066` | `A066` | `F066` | `PHY6256` |
| `P067` | LED Bulb | 5路WiFi球泡 | 5-channel WiFi bulb | `E067` | `A067` | `F067` | `LN882H` |
| `P068` | Magic String Light | 3路蓝牙灯带 | 3-channel Bluetooth light strip | `E068` | `A068` | `F068` | `YC1166M_JF` |
| `P06A` | Magic String Light | 3路蓝牙灯带 | 3-channel Bluetooth light strip | `E06A` | `A06A` | `F06A` | `YC1166M_JF` |
| `P06B` | White Light Strip | 2路蓝牙灯带 | 2-channel Bluetooth light strip | `E06B` | `A06B` | `F06B` | `PHY6256` |
| `P06C` | 360° Floor Lamp | 3路蓝牙灯带 | 3-channel Bluetooth light strip | `E06C` | `A06C` | `F06C` | `YC1166M_JF` |
| `P06D` | Floor Lamp | 5路蓝牙灯带 | 5-channel Bluetooth light strip | `E06D` | `A06D` | `F06D` | `YC1166M_JF` |
| `P06E` | White Light Strip | 1路蓝牙灯带 | 1-channel Bluetooth light strip | `E06E` | `A06E` | `F06E` | `PHY6256` |
| `P070` | 360° Table Lamp | 3路蓝牙灯带 | 3-channel Bluetooth light strip | `E070` | `A070` | `F070` | `YC1166M_JF` |
| `P074` | Magic Table Lamp | 5路WiFi灯带 | 5-channel WiFi light strip | `E074` | `A074` | `F074` | `LN882H` |
| `P075` | Thermometer | 温湿度一体 | temperature and humidity | `E075` | `A075` | `F075` | `esp8684` |
| `P076` | LED Bulb | 5路WiFi球泡 | 5-channel WiFi bulb | `E076` | `A076` | `F076` | `ESP8684v2.0` |
| `P077` | Light Strip | 3路蓝牙灯带 | 3-channel Bluetooth light strip | `E077` | `A077` | `F077` | `XC6517` |
| `P07A` | WiFi Floor Lamp | 4路WiFi灯带 | 4-channel WiFi light strip | `E07A` | `A07A` | `F07A` | `LN882H` |
| `P07B` | WiFi Floor Lamp | 3路WiFi灯带 | 3-channel WiFi light strip | `E07B` | `A07B` | `F07B` | `LN882H` |
| `P07C` | WiFi Wall Clock | WiFi挂钟 | WiFi wall clock | `E07C` | `A07C` | `F07C` | `LN882H` |
| `P07E` | White Light Strip | 1路WiFi灯带 | 1-channel WiFi light strip | `E07E` | `A07E` | `F07E` | `ESP8684V2.0` |
| `P081` | Plug | 无计量-无授权码 | no metering, no auth code | `E081` | `A081` | `F081` | `LN882H` |
| `P083` | Floor Lamp | 3路蓝牙灯带 | 3-channel Bluetooth light strip | `E083` | `A083` | `F083` | `YC1166M_JF` |
| `P084` | Floor Lamp | 3路蓝牙灯带 | 3-channel Bluetooth light strip | `E084` | `A084` | `F084` | `YC1166M_JF` |
| `P086` | Table Lamp | 3路WiFi灯带 | 3-channel WiFi light strip | `E086` | `A086` | `F086` | `LN882H` |
| `P089` | WiFi Floor Lamp | 4路WiFi灯带 | 4-channel WiFi light strip | `E089` | `A089` | `F089` | `LN882H` |
| `P08A` | Table Lamp | 3路蓝牙灯带 | 3-channel Bluetooth light strip | `E08A` | `A08A` | `F08A` | `YC1166M_JF` |
| `P08B` | WiFi String Light | 3路WiFi灯带 | 3-channel WiFi light strip | `E08B` | `A08B` | `F08B` | `LN882H` |
| `P08C` | WiFi String Light | 3路WiFi灯带 | 3-channel WiFi light strip | `E08C` | `A08C` | `F08C` | `LN882H` |
| `P091` | Plug | 无计量-无授权码 | no metering, no auth code | `E091` | `A091` | `F091` | `LN882H` |
| `P093` | Magic Table Lamp | 5路WiFi灯带 | 5-channel WiFi light strip | `E093` | `A093` | `F093` | `LN882H` |
| `P09B` | WiFi Floor Lamp | 4路WiFi灯带 | 4-channel WiFi light strip | `E09B` | `A09B` | `F09B` | `LN882H` |
| `P09C` | LED Bulb | 5路WiFi球泡 | 5-channel WiFi bulb | `E09C` | `A09C` | `F09C` | `ESP8684v2.0` |
| `P09D` | TV backlight | TV取色器 | TV backlight color picker | `E09D` | `A09D` | `F09D` | `LN882H` |
| `P0A1` | Magic Table Lamp | 5路WiFi拍拍灯 | 5-channel WiFi tap light | `E0A1` | `A0A1` | `F0A1` | `LN882H` |
| `P0A8` | BR30 Bulb | 5路WiFi球泡 | 5-channel WiFi bulb | `E0A8` | `A0A8` | `F0A8` | `ESP8684V2.0` |
| `P0A9` | Recessed Light | 5路WiFi球泡 | 5-channel WiFi bulb | `E0A9` | `A0A9` | `F0A9` | `ESP8684V2.0` |
| `P0AB` | Plug | 无计量-无授权码 | no metering, no auth code | `E0AB` | `A0AB` | `F0AB` | `ESP8684V2.0` |
| `P0AC` | Plug | 无计量-无授权码 | no metering, no auth code | `E0AC` | `A0AC` | `F0AC` | `ESP8684V2.0` |
| `P0B1` | TV backlight | TV取色器 | TV backlight color picker | `E0B1` | `A0B1` | `F0B1` | `LN882H` |
| `P0B2` | TV backlight | TV取色器 | TV backlight color picker | `E0B2` | `A0B2` | `F0B2` | `LN882H` |
| `P0B3` | LED Bulb | 5路WiFi球泡 | 5-channel WiFi bulb | `E0B3` | `A0B3` | `F0B3` | `ESP8684V2.0` |
| `P0C0` | LED Bulb | 5路WiFi球泡 | 5-channel WiFi bulb | `E0C0` | `A0C0` | `F0C0` | `ESP8684 V2.0` |
| `P0C1` | LED Bulb | 5路WiFi球泡 | 5-channel WiFi bulb | `E0C1` | `A0C1` | `F0C1` | `ESP8684V2.0` |
| `P0C2` | Candelabra Bulb | 5路WiFi球泡 | 5-channel WiFi bulb | `E0C2` | `A0C2` | `F0C2` | `ESP8684 V2.0` |
| `P0C3` | Gu10 Bulb | 5路WiFi球泡 | 5-channel WiFi bulb | `E0C3` | `A0C3` | `F0C3` | `ESP8684 V2.0` |
| `P0C5` | Light Strip | 3路蓝牙灯带 | 3-channel Bluetooth light strip | `E0C5` | `A0C5` | `F0C5` | `YC1058S` |
| `P0C6` | Magic Table Lamp | 5路WiFi拍拍灯 | 5-channel WiFi tap light | `E0C6` | `A0C6` | `F0C6` | `LN882H` |
| `P0C7` | Smart Fan | 两路风扇灯 | 2-channel fan light | `E0C7` | `A0C7` | `F0C7` | `ESP8684V2.0` |
| `P0CB` | Magic Light | 3路WiFi灯带 | 3-channel WiFi light strip | `E0CB` | `A0CB` | `F0CB` | `YC1166M(新版)， ESP8684V2.0` |
| `P0CC` | WiFi Floor Lamp | 3路WiFi灯带 | 3-channel WiFi light strip | `E0CC` | `A0CC` | `F0CC` | `LN882H` |
| `P0CD` | Pixel Soft Screen | 96x16 PLUS | 96x16 PLUS | `E0CD` | `A0CD` | `F0CD` | `AC6951C` |
| `P0CE` | WiFi Floor Lamp | 3路WiFi灯带 | 3-channel WiFi light strip | `E0CE` | `A0CE` | `F0CE` | `LN882H` |
| `P0D0` | Recessed Light | 5路WiFi球泡 | 5-channel WiFi bulb | `E0D0` | `A0D0` | `F0D0` | `ESP8684V2.0` |
| `P0D1` | WiFi Strip Light | 3路WiFi灯带 | 3-channel WiFi light strip | `E0D1` | `A0D1` | `F0D1` | `LN882H` |
| `P0D3` | Light Strip | 3路蓝牙灯带 | 3-channel Bluetooth light strip | `E0D3` | `A0D3` | `F0D3` | `YC1058S` |
| `P0D4` | BR30 Bulb | 5路WiFi球泡 | 5-channel WiFi bulb | `E0D4` | `A0D4` | `F0D4` | `ESP8684V2.0` |
| `P0D6` | Light Strip | 2路蓝牙灯带 | 2-channel Bluetooth light strip | `E0D6` | `A0D6` | `F0D6` | `YC1054S` |
| `P0D7` | Light Strip | 1路蓝牙灯带 | 1-channel Bluetooth light strip | `E0D7` | `A0D7` | `F0D7` | `YC1054S` |
| `P0D8` | Light Strip | 3路WiFi灯带 | 3-channel WiFi light strip | `E0D8` | `A0D8` | `F0D8` | `ESP8684` |
| `P0D9` | Dual Plug | 无计量_双口插座 | dual socket, no metering | `E0D9` | `A0D9` | `F0D9` | `ESP8684 2.0` |
| `P0DA` | Floor Lamp | 5路WiFi灯带 | 5-channel WiFi light strip | `E0DA` | `A0DA` | `F0DA` | `LN882` |
| `P0DB` | Table Lamp | 5路WIFI拍拍灯 | 5-channel WiFi tap light | `E0DB` | `A0DB` | `F0DB` | `ESP8684V2.0` |
| `P0DC` | Plug | 无计量-无授权码 | no metering, no auth code | `E0DC` | `A0DC` | `F0DC` | `ESP8684 2.0` |
| `P0DD` | WiFi String Light | 3路WiFi灯带 | 3-channel WiFi light strip | `E0DD` | `A0DD` | `F0DD` | `LN882H` |
| `P0DE` | WiFi String Light | 3路WiFi灯带 | 3-channel WiFi light strip | `E0DE` | `A0DE` | `F0DE` | `LN882H` |
| `P0E0` | LED Bulb | 5路WiFi球泡 | 5-channel WiFi bulb | `E0E0` | `A0E0` | `F0E0` | `ESP8684V2.0` |
| `P0E1` | WiFi String Light | 4路WiFi灯带 | 4-channel WiFi light strip | `E0E1` | `A0E1` | `F0E1` | `LN882H` |
| `P0E3` | LED Bulb | 5路WiFi球泡 | 5-channel WiFi bulb | `E0E3` | `A0E3` | `F0E3` | `ESP8684-2.0` |
| `P0E4` | Recessed Light | 5路WiFi球泡 | 5-channel WiFi bulb | `E0E4` | `A0E4` | `F0E4` | `ESP8684V2.0` |
| `P0E5` | Recessed Light | 5路WiFi球泡 | 5-channel WiFi bulb | `E0E5` | `A0E5` | `F0E5` | `ESP8684V2.0` |
| `P0E6` | String Lights | 3路蓝牙灯带 | 3-channel Bluetooth light strip | `E0E6` | `A0E6` | `F0E6` | `YC1166M_JF` |
| `P0E7` | TV backlight | TV取色器 | TV backlight color picker | `E0E7` | `A0E7` | `F0E7` | `LNLN882H, AC7923A` |
| `P0E8` | WiFi String Light | 3路WiFi灯带 | 3-channel WiFi light strip | `E0E8` | `A0E8` | `F0E8` | `LN882H` |
| `P0EA` | 360°Table Lamp plus | 3路WiFi灯带 | 3-channel WiFi light strip | `E0EA` | `A0EA` | `F0EA` | `LN882H` |
| `P0EB` | String Lights | 3路蓝牙灯带 | 3-channel Bluetooth light strip | `E0EB` | `A0EB` | `F0EB` | `YC1166M_JF` |
| `P0EC` | WiFi Floor Lamp | 4路WiFi灯带 | 4-channel WiFi light strip | `E0EC` | `A0EC` | `F0EC` | `LN882H` |
| `P0ED` | WiFi Floor Lamp | 3路WiFi灯带 | 3-channel WiFi light strip | `E0ED` | `A0ED` | `F0ED` | `LN882H` |
| `P0EE` | 360°Floor Lamp | 3路蓝牙灯带 | 3-channel Bluetooth light strip | `E0EE` | `A0EE` | `F0EE` | `杰理AW312B` |
| `P0EF` | LED Bulb | 5路WiFi球泡 | 5-channel WiFi bulb | `E0EF` | `A0EF` | `F0EF` | `ESP8684v2.0` |
| `P0F1` | Plug | 无计量-无授权码 | no metering, no auth code | `E0F1` | `A0F1` | `F0F1` | `ESP8684V2.0` |
| `P0F2` | Light Switch | 无计量-无授权码-墙壁开关 | wall switch, no metering, no auth code | `E0F2` | `A0F2` | `F0F2` | `ESP8684V2.0` |
| `P0F3` | Thermo Hygrometer | 温湿度一体 | temperature and humidity | `E0F3` | `A0F3` | `F0F3` | `ESP8684 2.0` |
| `P0F4` | TV backlight | TV取色器 | TV backlight color picker | `E0F4` | `A0F4` | `F0F4` | `LN882H,AC7923A` |
| `P0F6` | WiFi Floor Lamp | 3路WiFi灯带 | 3-channel WiFi light strip | `E0F6` | `A0F6` | `F0F6` | `LN882H` |
| `P0F7` | TV backlight | TV取色器 | TV backlight color picker | `E0F7` | `A0F7` | `F0F7` | `LN882H, AC7923A` |
| `P0F8` | TV backlight | TV取色器 | TV backlight color picker | `E0F8` | `A0F8` | `F0F8` | `LNLN882H, AC7923A` |
| `P0FB` | Light Strip | 3路WiFi灯带 | 3-channel WiFi light strip | `E0FB` | `A0FB` | `F0FB` | `ESP8684V2.0` |
| `P0FC` | WiFi_Strip_Light | 3路WiFi灯带 | 3-channel WiFi light strip | `E0FC` | `A0FC` | `F0FC` | `LN882H` |
| `P0FD` | Thermo Hygrometer | 温湿度一体 | temperature and humidity | `E0FD` | `A0FD` | `F0FD` | `ESP8684 2.0` |
| `P100` | Table_Lamp | 3路WiFi灯带 | 3-channel WiFi light strip | `E100` | `A100` | `F100` | `LN882H` |
| `P104` | Table Lamp | 5路WiFi灯带 | 5-channel WiFi light strip | `E104` | `A104` | `F104` | `LN882H` |
| `P108` | WiFi String Light | 3路WiFi灯带 | 3-channel WiFi light strip | `E108` | `A108` | `F108` | `ln882h` |
| `P109` | String Light | 3路蓝牙灯带 | 3-channel Bluetooth light strip | `E109` | `A109` | `F109` | `YC1166M_JF` |