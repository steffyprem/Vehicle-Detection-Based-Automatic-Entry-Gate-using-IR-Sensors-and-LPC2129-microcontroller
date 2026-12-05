# Vehicle Detection and Automatic Gate Control System Using LPC2129

## 📌 Project Overview

The **Vehicle Detection and Automatic Gate Control System** is an embedded systems project developed using the LPC2129 ARM7 microcontroller. The system automatically detects vehicles entering and leaving a parking area using IR sensors and controls the entry gate using a servo motor.

The system maintains the number of vehicles inside the parking area and displays the entry count, exit count, and gate status on a 20×4 LCD display. The maximum parking capacity is limited to six vehicles. When the parking area is full, the system displays a "NO SPACE AVAILABLE" message.

## 🎯 Objectives

- To automatically detect vehicles entering and leaving a parking area.
- To control the parking gate using a servo motor.
- To maintain vehicle entry and exit counts.
- To display parking information on an LCD.
- To indicate gate status using LEDs.
- To alert users using a buzzer when a vehicle is detected.

## 🛠️ Hardware Components

- LPC2129 ARM7 Microcontroller
- IR Sensor Modules (Entry and Exit)
- 20×4 LCD Display
- Servo Motor
- Buzzer
- Red LED
- Green LED
- Connecting Wires
- Power Supply

## 💻 Software Requirements

- Keil µVision IDE
- Embedded C Programming
- LPC2129 Device Support Package
- Flash Magic (for programming the microcontroller)

## ⚙️ Pin Configuration

| Component | LPC2129 Pin |
|---|---|
| LCD Data Pins D0–D7 | P0.0–P0.7 |
| LCD RS | P0.8 |
| LCD Enable | P0.9 |
| Red LED | P0.10 |
| Green LED | P0.11 |
| Buzzer | P0.12 |
| Entry IR Sensor | P0.14 |
| Exit IR Sensor | P0.15 |
| Servo Motor (PWM5) | P0.21 |

*Note: Verify the pin functions and electrical connections with the LPC2129 datasheet and your actual hardware setup.*

## 🔄 Working Principle

1. The entry IR sensor detects a vehicle approaching the parking entrance.
2. The microcontroller receives the sensor signal through its GPIO pin.
3. If the parking area has available space, the servo motor opens the gate.
4. The entry count is incremented, and the LCD displays the updated count.
5. The green LED indicates that the gate is open.
6. When a vehicle leaves, the exit IR sensor detects it.
7. The exit count is incremented, and the number of vehicles inside is decremented.
8. The servo motor controls the gate, and the red LED indicates that the gate is closed.
9. When the parking capacity reaches six vehicles, the system displays "NO SPACE AVAILABLE" and prevents further entry.

## ⭐ Features

- Automatic vehicle detection using IR sensors.
- Automatic gate operation using a servo motor.
- Real-time vehicle entry and exit counting.
- Maximum parking capacity of six vehicles.
- LCD-based parking information display.
- LED indication for gate status.
- Buzzer alert during vehicle detection.
- Microcontroller-based automation.

## 🧠 Technologies Used

- ARM7 Architecture
- LPC2129 Microcontroller
- Embedded C
- GPIO Interfacing
- PWM (Pulse Width Modulation)
- IR Sensor Interfacing
- LCD Interfacing
- Servo Motor Control

## 📂 Project Structure

```text
Vehicle-Detection-System/
│
├── main.c
├── lcdheader.h
├── buzzer.h
├── servomotor.h
├── ledheaderproj.h
├── delay.h
└── README.md
```

*The filenames may be adjusted according to the actual project files.*

## 🚀 Applications

- Shopping mall parking areas
- Apartment parking systems
- Office parking management
- College and university parking areas
- Small automated vehicle entry systems

## 🔮 Future Enhancements

- Increase parking capacity by adding more parking slots.
- Integrate an IoT module for remote parking monitoring.
- Add an RFID-based vehicle identification system.
- Develop a mobile application to monitor parking availability.
- Store vehicle entry and exit records in a database.
- Add an automated parking slot indication system.

## 👩‍💻 Author

**Steffy Brishkila P**

Embedded Systems Project

## 📜 License

This project is developed for educational purposes and embedded systems learning.
