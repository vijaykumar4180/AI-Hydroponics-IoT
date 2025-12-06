# 🌱 HydroIoT – Smart Hydroponics Monitoring & Control System
An IoT-based Hydroponics System using ESP8266, DHT11, pH Sensor, Ultrasonic Sensor, LCD, and Automated Pumps.  
This project monitors plant environment values and sends data to a server, while also allowing remote pump/LED control.

---

## 📌 Features
- 🌡️ Temperature & Humidity Monitoring (DHT11)
- 📏 Water Level Detection (Ultrasonic Sensor)
- 🧪 pH Detection & Calibration
- 💧 Automatic & Remote Pump Control
- 💡 LED/Indicator Control
- 🖥️ LCD 16×2 Real-time Display
- 🌐 ESP8266 WiFi Communication with Server
- 🔁 Bi-directional control (send sensor data → receive commands)

---

## 🛠️ Hardware Used
- ESP8266 NodeMCU
- DHT11 sensor
- pH Sensor (analog)
- Ultrasonic Sensor HC-SR04
- 16×2 I2C LCD
- Relay modules
- Water pumps
- LED indicator

---

## 📂 Repository Structure
HydroIoT/
│── main_iot_code.ino
│── ph_sensor_code.ino
│── lcd_dht_pump_control.ino
│── AI Hydroponics IoT report.docx
│── Block diagram.png
│── Flow chart.png
│── Hardware interface.png
│── Real time monitoring output.png
│── README.md

---

## 🧠 How the System Works
1. ESP8266 reads:
   - Humidity  
   - Temperature  
   - Water Level  
   - pH  

2. Sends data to server in this format:  
   `humidity#temperature#distance#pH`

3. Server sends commands back:
   - **1 → Pump1 ON**  
   - **2 → Pump1 OFF**  
   - **3 → Pump2 ON**  
   - **4 → Pump2 OFF**  
   - **5 → LED ON**  
   - **6 → LED OFF**

4. LCD displays instructions and live values.

---

## ▶️ Running the Project
1. Install libraries:
   - ESP8266WiFi
   - DHT
   - LiquidCrystal_I2C

2. Upload `.ino` files to ESP8266.

3. Update WiFi name & password:
#define NAME "YourWiFi"
#define PASS "YourPassword"

4. Run your server application.

5. Open Serial Monitor @ **9600 baud**.

---

## 📊 Example Serial Output
Humi: 63 %
Temp: 26 °C
pH: 6.5 (Neutral)
Water Level: 18 cm

---

## 📡 Example Server Commands
1#Nutrient Pump Activated
4#Water Pump Stopped
6#LED Off

---

## 👤 Author
**Vijaykumar Shanmukhayya Navalagimath**

---

