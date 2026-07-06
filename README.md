# 🚗 Vehicle-to-Vehicle (V2V) Communication System

Control emergency communication between vehicles in real time using ESP32 and Wi-Fi.

---

# 🎯 Objective

This project enables **Vehicle-to-Vehicle (V2V) communication** using Wi-Fi and Embedded Systems, combining:

- 🚗 Real-time vehicle communication using ESP32
- 📡 Wireless alert transmission over Wi-Fi
- 📱 Mobile-based web dashboard
- 🖥️ LCD notification with buzzer alert

---

# 📸 Project Preview

## 🚗 Prototype Model

> *(Add project image here)*

---

## 📱 Web Dashboard

> *(Add dashboard screenshot here)*

---

## 🔌 Hardware Setup

> *(Add hardware setup image here)*

---

## 📐 Different Views

> *(Add multiple project images here)*

---

# ✨ Features

- 📡 Real-time Vehicle-to-Vehicle Communication
- 🚦 Traffic Alert
- 🚗 Speed Alert
- 🚨 Accident Alert
- 🆘 Emergency Alert
- 📱 Mobile Web Dashboard
- 🔊 Buzzer Notification
- 🖥️ 20×4 I2C LCD Display
- 🌐 ESP32 Wi-Fi Access Point
- 🔄 AJAX Live Updates
- ⚡ Low-cost Prototype
- 🧩 Modular Design

---

# 🧠 System Architecture

## 🔄 Data Flow

### Alert Transmission

```
Mobile Device (Sender)
        │
        ▼
ESP32 Wi-Fi Access Point
        │
        ▼
Web Server Processes Alert
        │
        ▼
20×4 LCD Display
        │
        ▼
Buzzer Notification
        │
        ▼
Mobile Device (Receiver)
```

---

# 💡 Why ESP32?

- Built-in Wi-Fi
- Fast wireless communication
- Hosts Web Server
- Low power consumption
- Easy Embedded IoT development
- Cost-effective solution

---

# 🖼️ Architecture Diagram

## 📡 Wireless Communication

```
Mobile 1
    │
    ▼
ESP32 Access Point
    │
 ┌──┴───────┐
 ▼          ▼
LCD      Buzzer
    │
    ▼
Mobile 2
```

---

# 🔌 Hardware Components

| Component | Quantity |
|------------|---------|
| ESP32 Dev Board | 1 |
| 20×4 I2C LCD Display | 1 |
| I2C Module | 1 |
| Active Buzzer | 1 |
| Jumper Wires | ~15 |
| Power supply module | 1 |
| 12V Adapter | 1 |
| USB Cable | 1 |

---

# 💻 Software Tools

- MicroPython
- Thonny IDE
- HTML5
- CSS3
- JavaScript
- AJAX
- Socket Programming

---

# 🛠 Installation

## 🔧 Setup

- Install Thonny IDE
- Install ESP32 MicroPython Firmware
- Connect ESP32 using USB
- Install required MicroPython libraries
- Upload project files

---

## 📦 Required Files

```
main.py
lcd_api.py
i2c_lcd.py
lcd_handler.py
buzzer_handler.py
```

---

# 🏗️ Setup Steps

1. Connect ESP32 to the computer using USB cable.
2. Flash the latest MicroPython firmware to ESP32.
3. Install Thonny IDE.
4. Configure Thonny interpreter for ESP32.
5. Connect the 20×4 LCD using the I2C interface.
6. Connect SDA pin to GPIO21.
7. Connect SCL pin to GPIO22.
8. Connect LCD VCC to 5V.
9. Connect LCD GND to GND.
10. Connect the buzzer to the selected GPIO pin.
11. Upload `lcd_api.py`.
12. Upload `i2c_lcd.py`.
13. Upload `lcd_handler.py`.
14. Upload `buzzer_handler.py`.
15. Upload `main.py`.
16. Run the project.
17. ESP32 creates its own Wi-Fi hotspot.
18. Connect Mobile Device 1 to ESP32 Wi-Fi.
19. Open the displayed IP address in a browser.
20. Open the dashboard.
21. Select an emergency alert.
22. ESP32 processes the request.
23. LCD immediately displays the received alert.
24. Buzzer generates an audible warning.
25. Mobile Device 2 connected to the same network instantly receives the updated alert.
26. AJAX automatically refreshes alert status without reloading the page.
27. Test all available alert buttons.
28. Verify LCD messages.
29. Verify buzzer operation.
30. Finalize wiring and enclosure.

---

# 🎮 Usage

- 📱 Connect mobile to ESP32 Wi-Fi
- 🌐 Open the dashboard in a browser
- 🚦 Send Traffic Alert
- 🚗 Send Speed Alert
- 🚨 Send Accident Alert
- 🆘 Send Emergency Alert
- 🔄 Alerts update automatically
- 🔊 Listen to buzzer notification
- 🖥️ Read alert on LCD display

---

# ⚡ Working Principle

1. ESP32 starts as a Wi-Fi Access Point.
2. Mobile device connects to ESP32.
3. User opens the web dashboard.
4. User selects an emergency alert.
5. ESP32 receives the request.
6. Alert data is processed.
7. LCD displays the alert message.
8. Buzzer generates a warning sound.
9. AJAX updates connected devices instantly.
10. Other vehicles receive the emergency notification in real time.

---

# 🛠 Troubleshooting

| Problem | Solution |
|----------|----------|
| ESP32 not detected | Check USB driver |
| LCD blank | Verify I2C wiring |
| Wi-Fi not visible | Restart ESP32 |
| Dashboard not loading | Check IP address |
| Buzzer not working | Verify GPIO connection |
| Alerts not updating | Check AJAX and browser |
| Upload failed | Select correct COM Port |

---

# 🚀 Applications

- 🚗 Vehicle Safety
- 🚦 Smart Traffic Systems
- 🚑 Emergency Communication
- 🚓 Police Vehicles
- 🚒 Fire Brigade
- 🚑 Ambulance Alert System
- 🌐 Smart Transportation
- 🚘 Connected Vehicles

---

# 🔮 Future Improvements

- GPS Integration
- LoRa Communication
- 5G Connectivity
- Cloud Database
- Mobile Application
- AI-based Accident Detection
- Vehicle Tracking
- Internet-based V2V Communication
- Automatic Collision Warning
- Autonomous Vehicle Support

---

# ⚠️ Safety

- Verify power supply before turning ON.
- Avoid short circuits.
- Check all jumper wire connections.
- Use insulated wiring.
- Do not power the ESP32 with incorrect voltage.
- Test the prototype in a safe environment.

---

# 📊 Learning Outcomes

- Embedded Systems
- Internet of Things (IoT)
- ESP32 Programming
- MicroPython
- Socket Programming
- HTML/CSS/JavaScript
- AJAX Communication
- Wi-Fi Networking
- LCD Interfacing
- Hardware Integration

---

# 🏁 Conclusion

The **Vehicle-to-Vehicle (V2V) Communication System** demonstrates a practical implementation of Embedded Systems and IoT for real-time emergency communication between vehicles. Using the ESP32 as both a Wi-Fi Access Point and Web Server, the system enables instant alert transmission, LCD notifications, and buzzer warnings. This low-cost prototype showcases how wireless communication can improve road safety and reduce emergency response time while serving as a strong foundation for future intelligent transportation systems.

---

# 👨‍💻 Author

**Devansh Upadhyay**

Diploma in Electronics Engineering

Government Polytechnic Unnao

---

# 📜 License

This project is developed for educational and research purposes.

**MIT License**

---

# ⭐ Support

If you like this project, don't forget to ⭐ Star the repository.
