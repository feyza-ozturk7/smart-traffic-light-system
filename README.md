# 🚦 Traffic Light Controller

> **My first embedded systems learning project**
> Marmara University – Electrical & Electronics Engineering · **Feyza Öztürk**

A simple Arduino project that cycles three LEDs through a standard traffic light sequence. I built it to learn digital outputs (GPIO), timing, and how to size a current-limiting resistor for an LED.

---

## 🔁 Sequence

| Step | Lights | Duration |
| :--- | :--- | :---: |
| 1. Stop | 🔴 Red | 3 s |
| 2. Get ready | 🔴 Red + 🟡 Yellow | 1 s |
| 3. Go | 🟢 Green | 3 s |
| 4. Slow down | 🟡 Yellow | 1 s |

---

## ⚡ Wiring

| Component | Arduino Uno Pin | Series Resistor |
| :--- | :---: | :---: |
| Red LED | D13 | 220 Ω |
| Yellow LED | D12 | 220 Ω |
| Green LED | D11 | 220 Ω |
| LED cathodes (–) | GND | – |

---

## 🔬 What I Learned: LED Resistor Sizing

An Arduino pin outputs 5 V. A red LED drops about 2 V and is safe at around 15 mA. The resistor takes the remaining voltage (Ohm's law):

$$R = \frac{V_{supply} - V_{LED}}{I} = \frac{5\,V - 2\,V}{0.015\,A} = 200\,\Omega$$

The nearest standard value above this is **220 Ω**. Green LEDs drop more voltage (~3 V), so with 220 Ω they run at about 9 mA – a bit dimmer, but still safe.

---

## 🛠️ How to Run

- **Arduino IDE:** rename `main.cpp` to `traffic_light.ino`, select Arduino Uno, upload.
- **Online:** paste the code into a new Arduino Uno project on [Wokwi](https://wokwi.com) and wire three LEDs as shown above.
