# 🚦 Traffic Light Controller

> **My first embedded systems learning project**
> Marmara University – Electrical & Electronics Engineering · **Feyza Öztürk**

[![Simulate on Wokwi](https://img.shields.io/badge/Simulate_on-Wokwi-00979D?style=for-the-badge&logo=arduino&logoColor=white)](https://wokwi.com/projects/482222544240750593)
[![Build firmware](https://img.shields.io/github/actions/workflow/status/feyza-ozturk7/smart-traffic-light-system/build.yml?branch=main&style=for-the-badge&label=Build)](https://github.com/feyza-ozturk7/smart-traffic-light-system/actions/workflows/build.yml)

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
- **PlatformIO:** run `pio run` (builds `main.cpp` for the Uno; `pio run -t upload` to flash a board).

## 🧪 Wokwi Simulation

[`diagram.json`](diagram.json) contains the full circuit (3 LEDs + 3 × 220 Ω resistors on `D13`/`D12`/`D11`).

**Live demo:** [open the simulation on Wokwi](https://wokwi.com/projects/482222544240750593) and press **Start (▶)**.

*To recreate it from scratch:*

1. Open a [new Arduino Uno project](https://wokwi.com/projects/new/arduino-uno) on Wokwi.
2. Paste [`main.cpp`](main.cpp) into `sketch.ino` and [`diagram.json`](diagram.json) into `diagram.json`.
3. Press **Start (▶)** and watch the red → red+yellow → green → yellow cycle.

*Locally in VS Code:* install the **PlatformIO** and **Wokwi Simulator** extensions, run `pio run`, then `F1` → **Wokwi: Start Simulator** (configured via [`wokwi.toml`](wokwi.toml)).
