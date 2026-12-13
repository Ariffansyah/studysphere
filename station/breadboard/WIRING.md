# StudySphere device on two breadboards: wiring guide

Same circuit as `station/` (the folder above this one), rebuilt on the two half breadboards from the photo: they sit side by side with the middle power rails removed, and the ESP32 bridges them. Only the ESP32 plugs into the breadboards. The four sensors, the servo, both LCDs, the fan and the Arduino Uno sit off the board and connect with jumper wires; each sensor pin takes the female end of a male-female jumper, whose male end goes straight into the breadboard or the Arduino. It runs the same two sketches as `station/`, from `../studysphere_esp32` and `../studysphere_arduino`.

Open it in WireLab with the full path: `wirelab "$PWD/station/breadboard"` (run from the `utsuas` folder).

## How to read the holes

- **left 20f** means the left breadboard, row 20, column f, as printed on your boards: rows 1 to 30 from top to bottom, columns a to j from left to right.
- In each row, a-b-c-d-e are joined together, and so are f-g-h-i-j. The two groups are not joined to each other.
- **WireLab prints the breadboard letters the other way round** (j to a, left to right). The holes are in the same places as on your board, so follow the position in the picture, or this table, not WireLab's letters.

## Power rails

| Rail | Carries | Fed from |
|---|---|---|
| left + (outer, red) | **Arduino 5V** | Arduino 5V pin |
| left − (blue) | GND | Arduino GND, ESP32 GND (left 28) |
| right + (red, inner) | **ESP32 5V** | ESP32 VIN (left 29) |
| right − (blue, outer) | GND | ESP32 GND (right 28) |

WireLab draws the right board's + rail on the outside; on your board it is the inner one, so go by the + and − marks.

Never join the two + rails: one is the Arduino's USB 5V, the other the ESP32's. Both − rails are the same ground, joined through the ESP32's GND pins, and that common ground is needed for the ESP32-Arduino link.

## 1. ESP32 (30-pin DevKit V1)

- USB end toward row 30, antenna toward row 1.
- Left pin row (EN … VIN) in **left column g, rows 15–29**: EN at 15, D32 at 20, D33 at 21, D25 at 22, D26 at 23, D27 at 24, GND at 28, VIN at 29.
- Right pin row (D23 … 3V3) in **right column d, rows 15–29**: D23 at 15, D22 at 16, D21 at 19, D4 at 25, GND at 28, 3V3 at 29.
- Each ESP32 pin has one free hole next to it: **left column f** and **right column e**. Every ESP32 wire below starts there.

## 2. Jumpers you need

12 male-male and 23 male-female jumpers. **M-F** (male-female) goes female end on the sensor or LCD pin, male end into the breadboard hole or Arduino header. **M-M** (male-male) joins two breadboard holes, or the breadboard and the Arduino or servo plug.

## 3. Jumper wires

Wire colours are only a suggestion. Rail rows are only there to match the WireLab picture: any free hole on the same rail works.

| From | To | Jumper | Colour | What it is |
|---|---|---|---|---|
| **Power: rails and ESP32 3V3** | | | | |
| left 29f | right + rail (ESP32 5V), row 30 | M-M | red | ESP32 VIN (5V) to the right + rail |
| left 28f | left - rail (GND), row 28 | M-M | black | ESP32 GND to the left - rail |
| right 28e | right - rail (GND), row 30 | M-M | black | ESP32 GND to the right - rail |
| Arduino 5V | left + rail (Arduino 5V), row 30 | M-M | red | Arduino 5V to the left + rail |
| Arduino GND (power header) | left - rail (GND), row 30 | M-M | black | Arduino GND to the left - rail |
| **HC-SR04 (male-female jumpers)** | | | | |
| HC-SR04 VCC | right + rail (ESP32 5V), row 8 | M-F | red | HC-SR04 VCC to the right + rail |
| HC-SR04 TRIG | right 16e | M-F | yellow | HC-SR04 TRIG to ESP32 GPIO22 |
| HC-SR04 ECHO | right 19e | M-F | purple | HC-SR04 ECHO to ESP32 GPIO21 |
| HC-SR04 GND | right - rail (GND), row 11 | M-F | black | HC-SR04 GND to the right - rail |
| **DHT11 (male-female jumpers)** | | | | |
| DHT11 VCC | right 29e | M-F | orange | DHT11 VCC to ESP32 3V3 |
| DHT11 DATA | right 25e | M-F | green | DHT11 DATA to ESP32 GPIO4 |
| DHT11 GND | right - rail (GND), row 23 | M-F | black | DHT11 GND to the right - rail |
| **LCD 1 and servo (ESP32), off the board** | | | | |
| left 22f | LCD 1 (ESP32) SDA | M-F | green | ESP32 GPIO25 to LCD 1 SDA |
| left 21f | LCD 1 (ESP32) SCL | M-F | blue | ESP32 GPIO33 to LCD 1 SCL |
| left 20f | Servo PWM | M-M | orange | ESP32 GPIO32 to servo signal |
| right - rail (GND), row 26 | LCD 1 (ESP32) GND | M-F | black | LCD 1 GND to the right - rail |
| right + rail (ESP32 5V), row 27 | LCD 1 (ESP32) VCC | M-F | red | LCD 1 VCC to the right + rail |
| right - rail (GND), row 28 | Servo GND | M-M | black | Servo - (brown) to the right - rail |
| right + rail (ESP32 5V), row 29 | Servo V+ | M-M | red | Servo + (red) to the right + rail |
| **ESP32 to Arduino link** | | | | |
| left 23f | Arduino D0 | M-M | white | ESP32 GPIO26 (TX) to Arduino D0 (RX) |
| left 24f | Arduino D1 | M-M | yellow | ESP32 GPIO27 (RX) to Arduino D1 (TX) |
| **MQ-135 (male-female jumpers)** | | | | |
| MQ-135 VCC | left + rail (Arduino 5V), row 6 | M-F | red | MQ-135 VCC to the left + rail |
| MQ-135 GND | left - rail (GND), row 5 | M-F | black | MQ-135 GND to the left - rail |
| MQ-135 DO | Arduino D2 | M-F | violet | MQ-135 DO to Arduino D2 |
| MQ-135 AO | Arduino A0 | M-F | orange | MQ-135 AO to Arduino A0 |
| **LDR module "MH sensor" (male-female jumpers)** | | | | |
| LDR module VCC | left + rail (Arduino 5V), row 2 | M-F | red | LDR module VCC to the left + rail |
| LDR module GND | left - rail (GND), row 3 | M-F | black | LDR module GND to the left - rail |
| LDR module DO | Arduino D11 | M-F | violet | LDR module DO to Arduino D11 |
| LDR module AO | Arduino A3 | M-F | red | LDR module AO to Arduino A3 |
| **LCD 2 and fan (Arduino), off the board** | | | | |
| LCD 2 (Arduino) VCC | left + rail (Arduino 5V), row 26 | M-F | red | LCD 2 VCC to the left + rail |
| LCD 2 (Arduino) GND | Arduino GND (power header) | M-F | black | LCD 2 GND to Arduino GND |
| LCD 2 (Arduino) SDA | Arduino A4 | M-F | green | LCD 2 SDA to Arduino A4 |
| LCD 2 (Arduino) SCL | Arduino A5 | M-F | blue | LCD 2 SCL to Arduino A5 |
| Fan + | left 27a | fan's own wire | red | Fan + (red) into a free row: left row 27 joins it to D13 and D12 |
| left 27b | Arduino D13 | M-M | red | Left row 27 (fan +) to Arduino D13 |
| left 27c | Arduino D12 | M-M | red | Left row 27 (fan +) to Arduino D12 |
| Fan - | Arduino GND (next to D13) | fan's own wire | black | Fan - (black) to Arduino GND |

## Before you power it

- Unplug the wire on Arduino D0 while uploading to the Uno, then put it back (D0/D1 are also the Uno's USB serial).
- The HC-SR04 ECHO pin outputs 5 V straight into ESP32 GPIO21, as in the original build. A 1 kΩ / 2 kΩ divider on that line protects the ESP32 if you have the resistors.
- The fan runs directly from Arduino pins D12 and D13 (no transistor), as in the original build. Only use a small 5 V fan.
