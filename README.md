# Smart Irrigation System (Arduino)

Embedded measurements & automation project (2nd Year Computer & Systems Engineering, Helwan University): an **Arduino-based Smart Irrigation System** that monitors soil moisture, ambient temperature, humidity, and reservoir water level, displaying live readings on a **16x2 LCD** and automatically controlling a water pump via a **Relay**.

## Features
- **Automated Pump Control:** Reads the soil moisture sensor (`A0`) and automatically activates the water pump relay (`Pin 8`) when soil dryness exceeds the threshold (`> 700`).
- **Environmental Monitoring (`DHT11`):** Reads real-time ambient temperature (°C) and humidity (%) on `Pin 7`, with sensor read validation and Serial Monitor output (`9600 baud`).
- **Reservoir Water-Level Protection:** Monitors the water tank level (`A1`) and displays a low-reservoir warning on the LCD when the level drops below `200`.
- **Live 16x2 LCD Interface:** Cycles through humidity, temperature, soil moisture level, and reservoir alerts with PWM contrast control on `Pin 6`.

## Pin Mapping
| Component | Arduino Pin |
|---|---|
| **16x2 LCD (RS, E, D4, D5, D6, D7)** | `12, 11, 5, 4, 3, 2` |
| **LCD Contrast (PWM)** | `6` |
| **DHT11 Temp & Humidity Sensor** | `7` |
| **Water Pump Relay Module** | `8` |
| **Soil Moisture Sensor** | `A0` |
| **Water Level Sensor** | `A1` |

## Required Libraries
- `dht` (DHT11 sensor library)
- `LiquidCrystal` (built-in Arduino LCD library)

## How to Run
1. Open `measure.ino` in the **Arduino IDE**.
2. Wire the components according to the pin mapping table above.
3. Select your Arduino board and COM port, then click **Upload**.
4. View live readings on the 16x2 LCD and Serial Monitor (`9600 baud`).
