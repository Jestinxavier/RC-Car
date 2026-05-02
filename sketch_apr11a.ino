#define BLYNK_PRINT Serial

#include <ESP8266WiFi.h>
#include <BlynkSimpleEsp8266.h>
#include "secrets.h"

// Motor Pins
#define IN1 D1
#define IN2 D2
#define IN3 D5
#define IN4 D6

void setup() {
  Serial.begin(115200);

  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);

  stopCar();

  Blynk.begin(BLYNK_AUTH_TOKEN, WIFI_SSID, WIFI_PASS);
}

// 🔼 FORWARD
BLYNK_WRITE(V0) {
  if (param.asInt() == 1) {
    forward();
  } else {
    stopCar();
  }
}

// 🔽 BACKWARD
BLYNK_WRITE(V1) {
  if (param.asInt() == 1) {
    backward();
  } else {
    stopCar();
  }
}

// ◀️ LEFT
BLYNK_WRITE(V2) {
  if (param.asInt() == 1) {
    left();
  } else {
    stopCar();
  }
}

// ▶️ RIGHT
BLYNK_WRITE(V3) {
  if (param.asInt() == 1) {
    right();
  } else {
    stopCar();
  }
}

// 🚗 MOVEMENTS

void forward() {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}

void backward() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
}

void left() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}

void right() {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
}

void stopCar() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
}

void loop() {
  Blynk.run();
}
