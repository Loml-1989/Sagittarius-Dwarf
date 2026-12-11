# Sagittarius Dwarf

[![KiCad 10](https://img.shields.io/badge/KiCad-10.0-blue.svg)](https://kicad.org)
[![Form Factor](https://img.shields.io/badge/Dimensions-10.5mm%20x%2010.0mm-purple.svg)]()
The VERY tiny USB C microcontroller dev board themed after the Sagittarius Dwarf Spheroidal Galaxy and the supermassive black hole Sagittarius A\* (Sgr A\*).

---
## 3D Renders (Black Hole & Space Edition)

|          Top View           |             Isometric View              |            Bottom View            |
| :-------------------------: | :-------------------------------------: | :-------------------------------: |
| ![Top View](assets/top.png) | ![Isometric View](assets/isometric.png) | ![Bottom View](assets/bottom.png) |

---
## Schematic & PCB Layout

| Schematic | PCB Layout |
| :-------: | :--------: |
| ![Schematic](assets/sag_sche.png) | ![PCB Layout](assets/2026-11-13-213714_hyprshot.png) |

---

## Features
- **Very Compact Footprint:** Only 10.5mm x 10mm, barely larger than the USB C plug.

- **Microchip ATtiny1616:**
	1. 8 bit RISC microcontroller going up to 20 MHz.
	2. 16 KB Flash, annd 2 KB SRAM.

- **Addressable RGB LED:**
	1. Featuring a WS2812B RGB LED connected directly to microcontroller.

- **USB Type C Connectivity:**
	1. 16 pin USB C receptacle.

- **Exposed GPIO & Programming Test Pads:**
	- Four test points arranged along the bottom edge:
	    1. **`U`**: Single wire `UPDI` programming & debugging interface (Pin 19).
	    2. **`A3`**: GPIO pin **`PA3`** (Pin 2).
	    3. **`+`**: **`+5V`** power.
	    4. **`G`**: **`GND`** ground.

---

## Building & Flashing Firmware
A basic WS2812B LED blink example is available in [firmware/blink.ino](firmware/blink.ino) (uses `PIN_PA6` for `DIN`).

1. Install **megaTinyCore** by Spence Konde via Arduino IDE Boards Manager.
2. Select **Board**: `ATtiny1616`
3. Select **Clock**: `20 MHz internal`
4. Connect a UPDI programmer to the `U`, `+`, and `G` pads.
5. Open [firmware/blink.ino](firmware/blink.ino) and click Upload.
6. DONE! 

---
Dedicated to Black holes <3
