# Project ideas

## Level 1 — Very cheap, very buildable

### 1. Smart night lamp
A lamp that turns on in darkness, has a button mode, and uses PWM for soft fade.

Parts:
- Microcontroller
- LED or LED strip
- Resistor
- LDR
- Button
- Cardboard/wood/plastic body

Upgrade:
- Add OLED screen.
- Add ESP32 web control.
- Make it a decorative windmill lamp.

### 2. Desk Pomodoro robot
A tiny desk character that blinks, beeps, and reminds you to study.

Parts:
- OLED display or LEDs
- Buzzer
- Button
- Servo for head movement

AI upgrade:
- Laptop/Pi gives motivational messages.
- Voice command: start, stop, break.

### 3. Mini elevator 2.0
Upgrade your old `بالابر` idea into a polished educational model.

Features:
- Two floors first, then three floors.
- Limit switches.
- Motor driver.
- Button panel.
- LED floor indicator.
- Safety stop.

Business angle:
- Sell as a school science/engineering demo kit.

### 4. Auto plant guardian
Monitors soil moisture and reminds you before watering.

Parts:
- Soil moisture sensor
- Buzzer/LED/OLED
- Optional pump with transistor/relay module

Upgrade:
- Log data to laptop/Pi.
- Predict watering time from history.

### 5. Room comfort station
Shows temperature, humidity, light level, and noise level.

Parts:
- DHT11/DHT22 or similar sensor
- LDR
- OLED
- Buzzer

Upgrade:
- ESP32 dashboard.
- AI anomaly detection: “room got unusually hot.”

## Level 2 — Useful and impressive

### 6. Talking robot head
A small robot head with eyes, servo movement, and a laptop/Pi brain.

Minimum version:
- ESP32/Pico controls LEDs and servo.
- Laptop runs a local Python assistant.
- Commands are sent over USB serial.

Upgrade:
- Microphone + speaker.
- Speech-to-text.
- Text-to-speech.
- Camera face tracking.

### 7. Smart shop counter display
A small display for a local shop showing price, queue number, greeting, or QR code.

Business angle:
- Useful for small stores.
- Easy to customize.
- Can be sold as “simple smart display service.”

### 8. Anti-theft drawer/door alarm
Detects opening and triggers sound or notification.

Parts:
- Reed switch or limit switch
- Buzzer
- ESP32 for Wi-Fi notification

Upgrade:
- Telegram bot alert.
- Camera snapshot using ESP32-CAM or Pi camera.

### 9. DIY smart fan controller
Controls a low-voltage DC fan based on temperature.

Important:
- Start with 5V/12V DC fan only.
- Do not control mains AC until you understand isolation and safety.

### 10. Mini weather station
Logs temperature, humidity, pressure, and light.

Upgrade:
- Web dashboard.
- GitHub Pages static charts.
- Forecast-like simple prediction.

## Level 3 — AI/business portfolio projects

### 11. AI sound classifier box
Detects clap, knock, whistle, or machine noise.

Use:
- Laptop/Pi first.
- TinyML later.

### 12. Camera quality checker
Detects whether a small object is present, missing, or wrong color.

Business angle:
- Small workshop quality control demo.

### 13. Smart study companion
Physical desk device + web app + AI chat.

Features:
- Timer.
- Daily goals.
- LEDs for focus state.
- AI explains one topic when you press a button.

### 14. Local home automation hub
Old laptop/Pi controls ESP32 nodes around the room.

Features:
- MQTT or simple HTTP.
- Dashboard.
- Sensors.
- Automations.

### 15. Educational hardware kits
Turn your best 5 beginner projects into a boxed kit with Persian instructions.

Business angle:
- Parents and students understand this immediately.
- Cheap parts, high teaching value.
