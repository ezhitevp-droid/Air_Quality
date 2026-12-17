# 🌍 IoT-Based Air Quality Monitoring System Using ESP32

## 📌 Project Overview

The Air Quality Monitoring System is an IoT-based project designed to monitor air pollution levels using an ESP32 microcontroller and an MQ-135 gas sensor.

The system continuously collects gas sensor readings, processes the values, and displays air quality information through a Blynk IoT dashboard.

When the sensor reading exceeds a predefined threshold, the system activates a buzzer and sends a notification to the user's mobile device.

## 🎯 Objectives

- Monitor air quality continuously.
- Detect changes in harmful gas concentrations.
- Display live sensor readings on an IoT dashboard.
- Generate alerts when readings exceed configured thresholds.
- Improve environmental awareness through real-time monitoring.

## 🛠️ Components Required

| Component | Quantity |
|---|---:|
| ESP32 Development Board | 1 |
| MQ-135 Gas Sensor | 1 |
| Buzzer | 1 |
| Red LED | 1 |
| Green LED | 1 |
| Jumper Wires | As required |

## 💻 Technologies Used

- Embedded C/C++
- ESP32 Microcontroller
- Arduino IDE
- Blynk IoT Platform
- Wi-Fi Communication

## 🔌 Pin Configuration

| Component | ESP32 GPIO |
|---|---|
| MQ-135 Analog Output | GPIO 34 |
| Buzzer | GPIO 25 |
| Green LED | GPIO 18 |
| Red LED | GPIO 19 |

## ⚙️ Working Principle

1. The MQ-135 sensor detects changes in the surrounding gas concentration.
2. ESP32 reads the analog sensor output.
3. The sensor reading is compared against predefined demonstration thresholds.
4. The air quality status is classified as Good, Moderate, or Poor.
5. LEDs indicate the current status.
6. If the reading exceeds the configured danger threshold, the buzzer is activated.
7. A mobile notification is sent through the Blynk IoT platform.
8. Sensor readings and alert status are updated on the dashboard.

## 📱 Dashboard Features

- Real-time gas sensor readings.
- Air quality status indication.
- Pollution alert monitoring.
- Mobile push notifications.
- Remote monitoring through Blynk.

## 🚀 Installation and Setup

1. Install Arduino IDE.
2. Install the ESP32 board package.
3. Install the Blynk library.
4. Create a Blynk IoT account.
5. Configure the required datastreams and event.
6. Enter Wi-Fi credentials and Blynk authentication details.
7. Connect the components according to the pin configuration.
8. Upload the program to ESP32.
9. Open the Blynk dashboard and test the monitoring system.

## 🌍 Applications

- Indoor air quality monitoring.
- Smart homes and buildings.
- Laboratories and classrooms.
- Industrial environmental monitoring.
- Pollution awareness systems.

## 🌟 Advantages

- Continuous air quality monitoring.
- Real-time mobile notifications.
- Low-cost monitoring prototype.
- Simple IoT integration.
- Helps identify changes in surrounding air conditions.

## 🔮 Future Enhancements

- Integration of PMS5003 for PM2.5 and PM10 measurement.
- Real AQI calculation using validated pollutant measurements.
- Cloud-based historical data storage.
- GPS-based pollution monitoring.
- AI-based pollution prediction.
- Solar-powered portable monitoring device.

## 📌 Conclusion

This project demonstrates the integration of embedded systems, gas sensors, and IoT technology for environmental monitoring. It provides a practical approach to monitoring air quality changes and generating alerts when configured pollution thresholds are exceeded.

**Note:** MQ-135 provides a gas-response measurement, not a certified AQI or direct PM2.5 measurement. Accurate AQI monitoring requires appropriate pollutant sensors and validated calculations.
