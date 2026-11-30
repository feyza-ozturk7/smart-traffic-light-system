/**
 * Akıllı Trafik Işığı Sistemi (Smart Traffic Light System)
 * Feyza Öztürk - Marmara Üniversitesi Elektrik-Elektronik Mühendisliği
 */

const int PIN_KIRMIZI = 13;
const int PIN_SARI    = 12;
const int PIN_YESIL   = 11;

void setup() {
    pinMode(PIN_KIRMIZI, OUTPUT);
    pinMode(PIN_SARI, OUTPUT);
    pinMode(PIN_YESIL, OUTPUT);
}

void loop() {
    // 1. Kırmızı Işık (DUR - 3 Saniye)
    digitalWrite(PIN_KIRMIZI, HIGH);
    digitalWrite(PIN_SARI, LOW);
    digitalWrite(PIN_YESIL, LOW);
    delay(3000);

    // 2. Kırmızı + Sarı (HAZIRLAN - 1 Saniye)
    digitalWrite(PIN_SARI, HIGH);
    delay(1000);

    // 3. Yeşil Işık (GEÇ - 3 Saniye)
    digitalWrite(PIN_KIRMIZI, LOW);
    digitalWrite(PIN_SARI, LOW);
    digitalWrite(PIN_YESIL, HIGH);
    delay(3000);

    // 4. Sarı Işık (YAVAŞLA - 1 Saniye)
    digitalWrite(PIN_YESIL, LOW);
    digitalWrite(PIN_SARI, HIGH);
    delay(1000);

    digitalWrite(PIN_SARI, LOW);
}
