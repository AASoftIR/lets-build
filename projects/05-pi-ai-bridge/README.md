# Pi AI bridge

Use your old Linux laptop first. Later move this to Raspberry Pi.

This project gives you a tiny local HTTP brain. A microcontroller or browser can send text commands to it.

## Run

```bash
python3 server.py
```

Then open:

```text
http://localhost:8080/ask?q=lamp%20on
```

## Idea

- ESP32/Pico controls LEDs, servos, sensors.
- Laptop/Pi runs Python assistant.
- Hardware sends sensor data to laptop/Pi.
- Laptop/Pi decides what to do and sends back commands.
