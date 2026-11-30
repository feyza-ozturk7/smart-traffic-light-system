/**
 * @file main.cpp
 * @brief Traffic light controller - my first embedded systems learning project.
 * @author Feyza Öztürk - Marmara University, Electrical & Electronics Engineering
 *
 * Cycles three LEDs through a standard traffic light sequence:
 * red -> red + yellow -> green -> yellow -> red ...
 */

#include <Arduino.h>

// --- Pin definitions ---
const uint8_t PIN_RED    = 13;
const uint8_t PIN_YELLOW = 12;
const uint8_t PIN_GREEN  = 11;

// --- Phase durations (milliseconds) ---
const unsigned long RED_MS    = 3000;
const unsigned long YELLOW_MS = 1000;
const unsigned long GREEN_MS  = 3000;

// Sets all three LEDs in one call (true = on, false = off)
void setLights(bool red, bool yellow, bool green) {
    digitalWrite(PIN_RED, red ? HIGH : LOW);
    digitalWrite(PIN_YELLOW, yellow ? HIGH : LOW);
    digitalWrite(PIN_GREEN, green ? HIGH : LOW);
}

void setup() {
    pinMode(PIN_RED, OUTPUT);
    pinMode(PIN_YELLOW, OUTPUT);
    pinMode(PIN_GREEN, OUTPUT);
    setLights(false, false, false);
}

void loop() {
    setLights(true, false, false);   // 1. STOP
    delay(RED_MS);

    setLights(true, true, false);    // 2. GET READY
    delay(YELLOW_MS);

    setLights(false, false, true);   // 3. GO
    delay(GREEN_MS);

    setLights(false, true, false);   // 4. SLOW DOWN
    delay(YELLOW_MS);
}
