# 🌧️ Arduino Nano Rain Detector

A simple rain detection project using Arduino Nano. It detects rain using a rain sensor and displays the sensor readings and rain status on a 16x2 I2C LCD.

## 🧰 Components Required
- Arduino Nano
- Rain Sensor Module
- 16x2 I2C LCD
- Passive Buzzer
- Red LED
- Jumper Wires

## 🔌 Connections

| Component | Arduino Nano |
|---|---|
| Rain Sensor AO | A0 |
| LCD SDA | A4 |
| LCD SCL | A5 |
| Buzzer (+) | D8 |
| LED (+) | D7 |
| VCC | 5V |
| GND | GND |

## ⚙️ Working
- Rain sensor detects water droplets.
- LCD displays the sensor value.
- When rain is detected, the red LED turns ON and buzzer sounds.
- When no rain is detected, LED and buzzer remain OFF.

## 💻 Software
- Arduino IDE 2
- LiquidCrystal_I2C Library

## 📌 Note
The rain detection threshold is set to 500. Adjust it according to your sensor readings.

## 👨‍💻 Author
MaxturboDIY