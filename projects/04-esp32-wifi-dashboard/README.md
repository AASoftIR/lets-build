# ESP32 Wi-Fi dashboard

A tiny ESP32 web server. Open the serial monitor, copy the IP address, and visit it in your browser.

## PlatformIO

```bash
pio run
pio run --target upload
pio device monitor
```

Edit Wi-Fi name and password in `src/main.cpp`.
