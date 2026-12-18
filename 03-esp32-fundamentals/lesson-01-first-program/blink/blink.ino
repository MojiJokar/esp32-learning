/*
 * Project: ESP32 Learning
 * Lesson: 01 - First Program
 * Description: Basic LED blinking
 */

#define LED_PIN 2

void setup() {
    pinMode(LED_PIN, OUTPUT);
}

void loop() {
    digitalWrite(LED_PIN, HIGH);
    delay(1000);

    digitalWrite(LED_PIN, LOW);
    delay(1000);
}
