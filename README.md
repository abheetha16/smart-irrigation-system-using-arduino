# Smart Irrigation System using Arduino

## Overview

The Smart Irrigation System is an embedded system designed to automate the process of watering plants based on real-time environmental conditions. It uses multiple sensors to monitor soil moisture, rainfall, temperature, humidity, and water availability, ensuring efficient water usage.

---

## Objectives

* Automate irrigation based on soil conditions
* Prevent water wastage
* Monitor environmental factors
* Demonstrate real-time decision-making using a microcontroller

---

## Components Used

* Arduino Uno
* Soil Moisture Sensor
* Rain Sensor Module
* Water Level Sensor
* DHT11 Temperature & Humidity Sensor
* LED (as pump indicator)
* 220Ω Resistor
* Jumper wires
* Breadboard 

---

## System Architecture

Sensors collect environmental data and send it to the Arduino. The Arduino processes this data and decides whether irrigation is needed. Instead of a water pump, an LED is used to indicate irrigation status.

```
Sensors → Arduino → Decision Logic → LED Indicator
```

---

## Working Principle

The system continuously reads sensor values:

* Soil moisture determines dryness of soil
* Rain sensor detects rainfall
* Water level sensor ensures availability of water
* DHT11 provides temperature and humidity data

### Decision Logic:

* If soil is dry AND no rain AND water is available → Irrigation ON (LED ON)
* Otherwise → Irrigation OFF (LED OFF)

---

## Pin Configuration

| Component            | Arduino Pin |
| -------------------- | ----------- |
| Soil Moisture Sensor | A0          |
| Rain Sensor          | A1          |
| Water Level Sensor   | A3          |
| DHT11 Data           | D2          |
| LED                  | D7          |

---

## Software Used

* Arduino IDE

---

## How to Run the Project

1. Connect all components as per circuit diagram
2. Open Arduino IDE
3. Select board: Arduino Uno
4. Select correct COM port
5. Install DHT library
6. Upload the code
7. Open Serial Monitor (9600 baud)

---

## Output

* Sensor values displayed in Serial Monitor
* LED indicates irrigation status

---
## Demonstration Video


https://github.com/user-attachments/assets/7415edf5-02b1-4995-a5cf-67c695f88a2d



## Advantages

* Saves water
* Reduces manual effort
* Cost-effective solution
* Easy to implement

---

## Limitations

* Requires calibration of sensors
* Limited accuracy of low-cost sensors
* No remote monitoring (basic version)

---

## Future Enhancements

* Add IoT (WiFi module for remote monitoring)
* Replace LED with actual water pump
* Add mobile app control
* Integrate solar power

---

## Conclusion

This project demonstrates how embedded systems can be used to create efficient and intelligent irrigation systems. It highlights the importance of automation in agriculture and resource management.

