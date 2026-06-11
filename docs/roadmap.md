# Roadmap

## Phase 0 — Setup and electronics survival

Goal: understand enough electronics to stop being afraid of hardware.

Learn:
- Voltage, current, resistance, polarity.
- Why every LED needs a resistor.
- Breadboard rows and rails.
- Button pull-up / pull-down logic.
- Analog input vs digital input.
- PWM for dimming LEDs and moving servos.
- Common ground.
- Why motors should not be powered directly from microcontroller pins.

Build:
- Button turns LED on/off.
- Potentiometer dims LED.
- LDR makes automatic night light.
- Servo moves with potentiometer.

## Phase 1 — Cheap microcontroller projects

Pick one board first: Arduino Nano clone, Raspberry Pi Pico/Pico W, or ESP32.

Build projects that are physical and visible:
- Smart night lamp.
- Mini elevator model.
- Desk timer with buzzer.
- Plant watering monitor.
- Door alarm.
- Tiny robot face with OLED display.

## Phase 2 — Linux + hardware bridge

Use the old Arch laptop as the brain.

Learn:
- `lsusb`, `dmesg`, serial ports, permissions.
- Python serial communication.
- Simple local HTTP server.
- Git, GitHub, README writing.

Build:
- Microcontroller sends sensor data to laptop.
- Laptop displays data in terminal or browser.
- Laptop sends commands back to hardware.

## Phase 3 — Raspberry Pi path

Do this when you can afford a Pi or when the project needs always-on Linux.

Learn:
- Raspberry Pi OS installation.
- SSH headless setup.
- GPIO basics.
- Camera/microphone/speaker.
- systemd services.

Build:
- Home dashboard.
- Camera-based object detector.
- Voice-controlled desk robot.
- Local automation hub.

## Phase 4 — AI maker path

Start practical, not magical.

AI layers:
1. Rule-based assistant: keywords and fixed commands.
2. API-based assistant: use cloud AI from laptop/Pi.
3. TinyML: small model on ESP32/Pico-class hardware.
4. Local edge AI: camera/audio model on Raspberry Pi or old laptop.

Project examples:
- Clap/sound detector.
- Voice command lamp.
- Camera detects whether a chair is occupied.
- Plant health image logger.
- Smart study timer that talks.

## Phase 5 — Business/product path

Do not start by selling electronics. Start by selling solved problems.

Good first markets:
- School/student project kits.
- Small shop counters and displays.
- Desk gadgets and decorative lamps.
- Simple automation for homes, gardens, small workshops.
- Custom educational demos.

Every serious project should have:
- Problem statement.
- Demo video.
- Photos.
- BOM and approximate cost.
- Wiring diagram.
- Code.
- Build steps.
- Known limitations.
- Next version plan.
