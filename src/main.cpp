#include <Arduino.h>
#include <OneButton.h>

// Cấu hình chân
#define BUTTON_PIN 18
#define LED1_PIN 2      // LED built-in ESP32
#define LED2_PIN 23     // LED ngoài gắn thêm

// Khởi tạo OneButton
OneButton button(BUTTON_PIN, true);

// Biến trạng thái
bool led1State = false;
bool led2State = false;
bool controlLed1 = true;   // Mặc định điều khiển LED1
bool blinking = false;

unsigned long lastBlink = 0;
const int BLINK_INTERVAL = 200;

void singleClick() {
  if (controlLed1) {
    led1State = !led1State;
    digitalWrite(LED1_PIN, led1State);
  } else {
    led2State = !led2State;
    digitalWrite(LED2_PIN, led2State);
  }
}

void doubleClick() {
  controlLed1 = !controlLed1;   // Chuyển chế độ điều khiển
  Serial.print("Switched control to: ");
  Serial.println(controlLed1 ? "LED1" : "LED2");
}

void longPressStart() {
  blinking = true;
}

void longPressStop() {
  blinking = false;
  if (controlLed1) digitalWrite(LED1_PIN, led1State);
  else digitalWrite(LED2_PIN, led2State);
}

void setup() {
  Serial.begin(115200);

  pinMode(LED1_PIN, OUTPUT);
  pinMode(LED2_PIN, OUTPUT);

  button.attachClick(singleClick);
  button.attachDoubleClick(doubleClick);
  button.attachLongPressStart(longPressStart);
  button.attachLongPressStop(longPressStop);
}

void loop() {
  button.tick();

  if (blinking) {
    if (millis() - lastBlink > BLINK_INTERVAL) {
      lastBlink = millis();
      if (controlLed1) {
        digitalWrite(LED1_PIN, !digitalRead(LED1_PIN));
      } else {
        digitalWrite(LED2_PIN, !digitalRead(LED2_PIN));
      }
    }
  }
}
