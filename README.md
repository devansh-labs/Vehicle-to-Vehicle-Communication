# 🚗 Vehicle-to-Vehicle (V2V) Communication System

Control emergency communication between vehicles in real time using ESP32 and Wi-Fi.

---

# 🎯 Objective

This project enables **Vehicle-to-Vehicle (V2V) communication** using Wi-Fi and Embedded Systems, combining:

- 🚗 Real-time vehicle communication using ESP32
- 📡 Wireless alert transmission over Wi-Fi
- 📱 Mobile-based web dashboard
- 🖥️ LCD or OLED notification with buzzer alert

---

# 📸 Project Preview

---

## 📱 Web Dashboard

<p align="center">
    <img src="Images/Web Dashboard Images/Login-page.jpg" width="30%">
    <img src="Images/Web Dashboard Images/Dashboard-Image.jpg" width="30%">
    <img src="Images/Web Dashboard Images/Button.jpg" width="30%">
</p>

---

## 🔌 Hardware images

<p align="center">
    <img src="Images/Hardware Component Images/ESP32.png" width="180">
    <img src="Images/Hardware Component Images/OLED-Display.png" width="180">
    <img src="Images/Hardware Component Images/20x4-I2C-LCD-Display.png" width="180">
</p>

<p align="center">
    <img src="Images/Hardware Component Images/Buzzer.png" width="180">
    <img src="Images/Hardware Component Images/Power-Module.png" width="180">
    <img src="Images/Hardware Component Images/12V_Adapter.png" width="180">
</p>

<p align="center">
    <img src="Images/Hardware Component Images/USB-B_type_cable.png" width="180">
</p>

---

## 📐 Different Views

<p align="center">
    <img src="Images/Different Views Images/top-view.jpeg" width="45%">
    <img src="Images/Different Views Images/side-view.png" width="45%">
</p>

---

# ✨ Features

- 📡 Real-time Vehicle-to-Vehicle (V2V) Communication
- 🚦 Traffic Alert Notification
- 🚗 Speed Alert Notification
- 🚨 Accident Alert Notification
- 🆘 Emergency Alert Notification
- 📱 Responsive Mobile Web Dashboard
- 🌐 ESP32 Wi-Fi Access Point & Embedded Web Server
- 🖥️ OLED & 20×4 I²C LCD Display Support
- 🔊 Audible Buzzer Notification
- 🔄 Live AJAX-based Status Updates
- 📲 Multi-Device Connectivity
- ⚡ Low-Cost Embedded Prototype
- 🧩 Modular & Scalable Software Architecture
- 💻 Developed using MicroPython

---

# 🧠 System Architecture

<p align="center">
    <img src="Images/Architecture Diagram/System-Architecture.png" width="800">
</p>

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

<p align="center">
    <img src="Images/Architecture Diagram/Wireless-Communication.png" width="800">
</p>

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
| OLED Display | 1 |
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
- HTTP
- Socket Programming
- Embedded Web Server

---

# 🛠 Installation

## 🔧 Setup

- Install Thonny IDE
- Install ESP32 MicroPython Firmware
- Connect ESP32 using USB
- Install required MicroPython libraries
- Upload project files

---

<h1>⚠️ Display Hardware Notice</h1>

<p>
The source code provided in this repository is primarily developed for an
<strong>OLED Display (I²C Interface)</strong>. Please follow the OLED wiring
connections described in this documentation when assembling the hardware.
</p>

<p>
During the initial development and demonstration of this project, a
<strong>20×4 I²C LCD Display</strong> was used because an OLED module was not
available at that time. Therefore, some images and photographs included in
this repository may show an LCD instead of an OLED display.
</p>

<p>
To ensure better compatibility and stable operation in the
<strong>MicroPython</strong> environment, the project was later migrated to an
OLED display. The LCD implementation could not be made fully functional due
to the limited availability and compatibility of MicroPython LCD libraries.
</p>

<p>
As a result:
</p>

<ul>
    <li>✅ The source code included in this repository is designed for an <strong>OLED Display</strong>.</li>
    <li>✅ Some project images may still show the original <strong>20×4 I²C LCD</strong> prototype.</li>
    <li>✅ OLED wiring should be followed while building this project.</li>
    <li>✅ An <strong>Embedded C</strong> version of the LCD source code is also available for users who wish to implement the project using an LCD display.</li>
</ul>

<p>
This approach allows the project to support both display technologies,
depending on the selected development environment and user requirements.
</p>
```

---

# 🏗️ Setup Steps

This repository provides multiple implementations of the **Vehicle-to-Vehicle (V2V) Communication System** to support different display modules and development environments.

Choose the setup instructions that match the display hardware and programming environment you intend to use.

---

## 🐍 Option 1: OLED Display using MicroPython

This implementation uses an **OLED Display (I²C Interface)** with **MicroPython** running on the ESP32.

### Setup

1. Install **Thonny IDE** on your computer.
2. Flash the latest **MicroPython firmware** onto the ESP32.
3. Connect the ESP32 to your computer using a USB cable.
4. Configure the **MicroPython (ESP32)** interpreter in Thonny.
5. Connect the OLED display using the I²C interface.
6. Connect the OLED **SDA** pin to **GPIO21**.
7. Connect the OLED **SCL** pin to **GPIO22**.
8. Connect the OLED **VCC** pin to **3.3V** (or **5V**, depending on your OLED module).
9. Connect the OLED **GND** pin to **GND**.
10. Connect the Active Buzzer to the designated GPIO pin.
11. Upload all required MicroPython project files to the ESP32.
12. Restart the ESP32.
13. Connect your mobile device to the ESP32 Wi-Fi Access Point.
14. Open the displayed IP address in a web browser.
15. The V2V Web Dashboard will open automatically.
16. Test all emergency alert functions and verify the OLED display and buzzer operation.

---

## 💻 Option 2: OLED Display using Embedded C

This implementation uses an **OLED Display (I²C Interface)** with the **Embedded C** source code.

### Setup

1. Open the Embedded C project in your preferred development environment.
2. Install the required ESP32 board package.
3. Connect the ESP32 using a USB cable.
4. Connect the OLED display through the I²C interface.
5. Connect **SDA** to **GPIO21**.
6. Connect **SCL** to **GPIO22**.
7. Connect **VCC** and **GND** properly.
8. Connect the Active Buzzer to the designated GPIO pin.
9. Compile and upload the Embedded C firmware.
10. Restart the ESP32.
11. Connect your mobile device to the ESP32 Wi-Fi Access Point.
12. Open the displayed IP address in your browser.
13. Verify the OLED display, buzzer, and emergency alert functions.

---

## 🖥️ Option 3: 20×4 I²C LCD using Embedded C

This implementation uses a **20×4 I²C LCD Display** with the **Embedded C** source code.

### Setup

1. Open the LCD Embedded C project.
2. Install the required ESP32 development environment.
3. Connect the ESP32 using a USB cable.
4. Connect the **20×4 I²C LCD** module.
5. Connect **SDA** to **GPIO21**.
6. Connect **SCL** to **GPIO22**.
7. Connect **VCC** to **5V**.
8. Connect **GND** to **GND**.
9. Connect the Active Buzzer to the designated GPIO pin.
10. Compile and upload the LCD firmware.
11. Restart the ESP32.
12. Connect your mobile device to the ESP32 Wi-Fi Access Point.
13. Open the displayed IP address in your browser.
14. Verify the LCD display, buzzer, and emergency alert functions.

---

## 📋 Available Implementations

| Display Module     | Programming Environment | Source Code |
| ------------------ | ----------------------- | ----------- |
| OLED Display (I²C) | MicroPython             | ✔ Available |
| OLED Display (I²C) | Embedded C              | ✔ Available |
| 20×4 I²C LCD       | Embedded C              | ✔ Available |

---

> **⚠️ Note**
>
> This repository contains multiple implementations of the **Vehicle-to-Vehicle (V2V) Communication System**.
>
> * The **MicroPython** implementation is developed for an **OLED Display (I²C Interface)**.
> * An **Embedded C** implementation is also provided for the **OLED Display**.
> * A separate **Embedded C** implementation is available for the **20×4 I²C LCD Display**.
>
> Please follow the setup instructions corresponding to the display hardware and programming environment you choose.

---

# 🎮 Usage

1. 📱 Connect your mobile device to the ESP32 Wi-Fi network.
2. 🌐 Open the ESP32 IP address in your web browser.
3. 📋 Access the **Vehicle-to-Vehicle (V2V) Communication Dashboard**.
4. 🚦 Select and send a **Traffic Alert**.
5. 🚗 Select and send a **Speed Alert**.
6. 🚨 Select and send an **Accident Alert**.
7. 🆘 Select and send an **Emergency Alert**.
8. 🔄 The alert is instantly synchronized across all connected devices using AJAX.
9. 🖥️ The selected alert is displayed on the connected **OLED Display** (MicroPython/Embedded C) or **20×4 I²C LCD Display** (Embedded C), depending on the implementation being used.
10. 🔊 The buzzer generates an audible notification when an alert is received.
11. ✅ Verify that all connected devices display the same alert in real time.

---


# ⚡ Working Principle

1. The ESP32 initializes as a **Wi-Fi Access Point (AP)** and hosts the V2V web server.
2. Mobile devices connect to the ESP32 Wi-Fi network.
3. Users access the **Vehicle-to-Vehicle (V2V) Communication Dashboard** through a web browser.
4. An emergency alert (**Traffic, Speed, Accident, or Emergency**) is selected from the dashboard.
5. The ESP32 receives and processes the incoming HTTP request.
6. The selected alert is transmitted to all connected devices in real time.
7. The alert is displayed on the connected **OLED Display** (MicroPython/Embedded C) or **20×4 I²C LCD Display** (Embedded C), depending on the selected implementation.
8. The Active Buzzer generates an audible warning to notify nearby users.
9. AJAX automatically synchronizes the alert status across all connected web clients without requiring a page refresh.
10. The receiving vehicle or connected device instantly displays the emergency notification, enabling real-time Vehicle-to-Vehicle communication.


---

# 🛠 Troubleshooting

| Problem                        | Possible Solution                                                                                         |
| ------------------------------ | --------------------------------------------------------------------------------------------------------- |
| ESP32 not detected             | Verify the USB cable, install the correct USB driver, and select the appropriate COM port.                |
| OLED display not working       | Check the I²C wiring (SDA, SCL, VCC, and GND) and verify the OLED I²C address.                            |
| LCD display not working        | Verify the I²C wiring, LCD address, and ensure you are using the Embedded C implementation.               |
| Wi-Fi Access Point not visible | Restart the ESP32 and verify that the firmware is running correctly.                                      |
| Unable to access the dashboard | Confirm that your mobile device is connected to the ESP32 Wi-Fi network and enter the correct IP address. |
| Buzzer not working             | Verify the GPIO pin configuration and wiring connections.                                                 |
| Alerts not updating            | Check the Wi-Fi connection, AJAX communication, and refresh the browser if necessary.                     |
| Project files not uploading    | Select the correct COM port and ensure the ESP32 is in programming mode.                                  |
| MicroPython import error       | Verify that all required MicroPython libraries have been uploaded to the ESP32.                           |
| Embedded C compilation error   | Ensure all required libraries and board packages are installed correctly.                                 |


---

# 🚀 Applications

* 🚗 **Vehicle-to-Vehicle (V2V) Communication** – Enables real-time communication between nearby vehicles.
* 🚦 **Smart Traffic Management** – Helps improve traffic flow by sharing instant road alerts.
* 🚨 **Emergency Alert Systems** – Provides immediate notifications during accidents and emergency situations.
* 🚑 **Ambulance Priority Notification** – Alerts nearby vehicles to facilitate faster ambulance movement.
* 🚓 **Police Communication** – Assists law enforcement vehicles in broadcasting emergency notifications.
* 🚒 **Fire & Rescue Services** – Enables emergency vehicles to warn surrounding traffic.
* 🌐 **Intelligent Transportation Systems (ITS)** – Serves as a prototype for future smart transportation infrastructure.
* 🚘 **Connected Vehicle Networks** – Demonstrates wireless communication between connected vehicles.
* 🛣️ **Highway Safety Systems** – Helps reduce the risk of collisions by providing early warning alerts.
* 🎓 **Academic & Research Projects** – Suitable for learning Embedded Systems, IoT, ESP32, and wireless communication concepts.

---

# 🔮 Future Improvements

* 📍 **GPS Integration** – Enable real-time vehicle location sharing and navigation support.
* 📡 **LoRa Communication** – Extend communication range beyond traditional Wi-Fi coverage.
* 📶 **5G Connectivity** – Support high-speed, low-latency communication for advanced V2V applications.
* ☁️ **Cloud Database Integration** – Store and synchronize alert history and vehicle data securely.
* 📱 **Mobile Application** – Develop a dedicated Android/iOS application for improved user experience.
* 🤖 **AI-based Accident Detection** – Automatically detect accidents using AI and onboard sensor data.
* 🚗 **Real-Time Vehicle Tracking** – Monitor and display vehicle locations in real time.
* 🌍 **Internet-based V2V Communication** – Enable long-distance communication between vehicles over the Internet.
* ⚠️ **Automatic Collision Warning System** – Predict potential collisions and generate early safety alerts.
* 🚘 **Autonomous Vehicle Integration** – Support communication with autonomous and connected vehicle platforms.
* 🔒 **Secure Communication** – Implement authentication and data encryption for enhanced security.
* 📊 **Real-Time Analytics Dashboard** – Visualize vehicle status, alerts, and communication statistics.


---

# ⚠️ Safety

* 🔌 Verify the power supply voltage before powering on the ESP32.
* ⚡ Avoid short circuits while assembling or testing the hardware.
* 🔍 Ensure all jumper wire connections are secure and correctly connected.
* 🛡️ Use insulated wires and reliable power connections to prevent electrical damage.
* 🚫 Do not apply an incorrect voltage to the ESP32, OLED/LCD display, or other connected components.
* 📡 Disconnect the power source before modifying any hardware connections.
* 🧪 Test the prototype in a safe and controlled environment before real-world demonstrations.
* 🌡️ Keep the hardware away from water, excessive heat, and conductive materials.
* 💾 Back up your source code before uploading new firmware or making significant changes.
* ✅ Verify the complete system functionality before deploying or demonstrating the project.

---

# 📊 Learning Outcomes

* 🛠️ **Embedded Systems** – Designing and developing real-time embedded applications using the ESP32.
* 🌐 **Internet of Things (IoT)** – Building wireless IoT solutions for smart transportation systems.
* 💻 **ESP32 Programming** – Programming and configuring the ESP32 for communication and control.
* 🐍 **MicroPython** – Developing embedded applications using the MicroPython programming language.
* ⚙️ **Embedded C Programming** – Implementing hardware-based applications using Embedded C.
* 🔗 **Socket Programming** – Establishing communication between devices through network sockets.
* 🌍 **Wi-Fi Networking** – Configuring the ESP32 as a Wi-Fi Access Point and managing wireless communication.
* 🌐 **Web Development** – Creating an interactive dashboard using HTML5, CSS3, JavaScript, and AJAX.
* 🖥️ **OLED & LCD Interfacing** – Interfacing OLED and 20×4 I²C LCD displays with the ESP32.
* 🔊 **Peripheral Interfacing** – Controlling hardware components such as buzzers and displays.
* 🧩 **Hardware Integration** – Integrating multiple hardware modules into a complete embedded system.
* 🚗 **Vehicle-to-Vehicle (V2V) Communication** – Understanding the principles of real-time emergency communication between connected vehicles.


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

