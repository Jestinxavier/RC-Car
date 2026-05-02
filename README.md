# RC Car Using NodeMCU + L298N + Blynk

A Wi-Fi controlled RC car built with a NodeMCU (ESP8266), L298N motor driver, 4 mini DC motors, and a battery pack, controlled through the Blynk app.

## Product Description
When I was a child, I always dreamed of building my own remote-control car. Recently, I finally made that dream real. One day, my elder brother's little child asked me, "Can you make an RC car for me?" That moment gave me extra motivation, and we built it together. This project is the result of that journey from childhood dream to real working RC car.

## Features
- Control car movement from Blynk mobile app
- Forward, backward, left, and right controls
- Uses NodeMCU (ESP8266) with Wi-Fi
- Drives 4 mini DC motors using L298N
- Battery-powered portable setup

## Components Used
- NodeMCU (ESP8266)
- L298N motor driver module
- 4 mini DC motors
- Battery pack
- Chassis and wheels

## Circuit Diagram
![RC Car Circuit Diagram](https://res.cloudinary.com/dtwj3t1s2/image/upload/v1777744782/Frame_9_jvxb8l.png)

## Demo Video
[Watch the project demo](https://player.cloudinary.com/embed/?cloud_name=dtwj3t1s2&public_id=WhatsApp_Video_2026-04-14_at_18.05.16_1_vclklo)

## Project Structure
- `sketch_apr11a.ino` -> Main Arduino sketch
- `secrets.h` -> Local credentials and Blynk configuration (do not commit)
- `.gitignore` -> Excludes `secrets.h` and `.env` from Git

## How to Create `secrets.h`
1. In the project root, create a file named `secrets.h`.
2. Add your Blynk Template ID, Template Name, Auth Token, Wi-Fi SSID, and Wi-Fi password.
3. Keep this file private.

### `secrets.h` Sample
```cpp
#ifndef SECRETS_H
#define SECRETS_H

#define BLYNK_TEMPLATE_ID "YOUR_TEMPLATE_ID"
#define BLYNK_TEMPLATE_NAME "YOUR_TEMPLATE_NAME"
#define BLYNK_AUTH_TOKEN "YOUR_BLYNK_AUTH_TOKEN"

char WIFI_SSID[] = "YOUR_WIFI_NAME";
char WIFI_PASS[] = "YOUR_WIFI_PASSWORD";

#endif
```

## Main Sketch Sample
Use this include pattern in your sketch so credentials stay outside source control:

```cpp
#define BLYNK_PRINT Serial

#include <ESP8266WiFi.h>
#include <BlynkSimpleEsp8266.h>
#include "secrets.h"

void setup() {
  Serial.begin(115200);
  Blynk.begin(BLYNK_AUTH_TOKEN, WIFI_SSID, WIFI_PASS);
}

void loop() {
  Blynk.run();
}
```

## Upload Steps
1. Open `sketch_apr11a.ino` in Arduino IDE.
2. Select your board as `NodeMCU 1.0 (ESP-12E Module)` and choose the correct COM port.
3. Make sure `secrets.h` contains valid Blynk and Wi-Fi credentials.
4. Install the required libraries:
   - `Blynk`
   - `ESP8266WiFi` (included with the ESP8266 board package)
5. Upload the sketch.

## Security Note
- Never commit real credentials.
- Rotate your Blynk token or Wi-Fi password if they were exposed publicly.
