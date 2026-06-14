# 🚦 Arduino Traffic Light with 7-Segment Countdown

---

## 📌 Project Overview

This project demonstrates the fundamentals of:

* Arduino programming
* Digital outputs
* LED control
* 7-segment display interfacing
* Timing and sequencing logic
* Embedded systems design

The system follows a traffic light sequence:

| Countdown | Active Light |
| --------- | ------------ |
| 9 → 5     | 🔴 Red       |
| 4 → 1     | 🟡 Yellow    |
| 0         | 🟢 Green     |

Once the countdown reaches **0**, the green light remains active briefly before the cycle restarts.

---

## 🎯 Features

* Single-digit countdown display (9–0)
* Automatic traffic light state transitions
* Continuous looping operation
* Simple and beginner-friendly implementation
* Suitable for learning Arduino digital electronics

---

## 🛠 Components Used

* Arduino Uno
* Breadboard
* Single-digit 7-Segment Display
* Red LED
* Yellow LED
* Green LED
* 220Ω Resistors
* Jumper Wires
* USB Cable

---

## ⚙️ System Logic

### Phase 1: Stop

* Red LED turns ON.
* Countdown begins from 9.
* Red remains active while the display shows:

```text
9 8 7 6 5
```

### Phase 2: Prepare

* Red LED turns OFF.
* Yellow LED turns ON.
* Countdown continues:

```text
4 3 2 1
```

### Phase 3: Go

* Yellow LED turns OFF.
* Green LED turns ON.
* Display shows:

```text
0
```

### Phase 4: Repeat

* Green remains active briefly.
* Countdown resets to 9.
* Sequence starts again.

---

## 🔌 Circuit Connections

### LEDs

| Component  | Arduino Pin |
| ---------- | ----------- |
| Red LED    | D10         |
| Yellow LED | D11         |
| Green LED  | D12         |

Each LED is connected through a 220Ω current-limiting resistor.

### 7-Segment Display

| Segment | Arduino Pin |
| ------- | ----------- |
| a       | D2          |
| b       | D3          |
| c       | D4          |
| d       | D5          |
| e       | D6          |
| f       | D7          |
| g       | D8          |

Common Cathode connected to GND.

---

## 📂 Project Structure

```text
Arduino-Traffic-Light/
│
├──traffic_light1
|   ├──traffic_light1.ino
├── README.md
├── assets/
│   ├── schematic.png
│   └── hardware_setup.jpg
└── LICENSE
```

---

## 🚀 Getting Started

### 1. Clone the Repository

```bash
git clone https://github.com/Aqelix-ai/Arduino-Traffic-Light.git
```

### 2. Open the Sketch

Open the `.ino` file using the Arduino IDE.

### 3. Connect the Hardware

Build the circuit according to the wiring diagram provided.

### 4. Upload the Code

* Select **Arduino Uno**
* Select the correct COM Port
* Click **Upload**

### 5. Observe the Traffic Sequence

The LEDs and display should begin operating automatically.

---

## 📸 Project Images

### Circuit Schematic

Add your schematic image here:

![alt text](assets/schematic-diagram.png)

### Hardware Implementation

Add your hardware setup image here:

![alt text](assets/wiring-photo.jpg)

---

## 📚 Learning Outcomes

Through this project, I learned:

* How to interface a 7-segment display with Arduino
* Digital pin configuration and control
* Timing using `delay()`
* State-based system design
* Basic embedded systems prototyping
* Breadboard circuit construction and troubleshooting

---

## 🔮 Future Improvements

* Add pedestrian crossing functionality
* Use multiple 7-segment displays for larger countdowns
* Implement a buzzer for accessibility
* Replace delays with non-blocking timing using `millis()`
* Integrate sensors for adaptive traffic control
* Develop a smart intersection simulation

---

## 👨‍💻 Author

**Aqelix**

Aspiring Mechatronics Engineer | ML & Robotics Enthusiast

*"Building practical projects one circuit at a time."*

---

### ⭐ If you found this project useful, consider giving the repository a star!
