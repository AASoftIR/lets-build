# Smart night lamp

A cheap useful project: automatic light with manual mode.

## Parts

- Arduino/Pico/ESP32 with Arduino-compatible pins
- LED or small LED strip module
- 220Ω/330Ω resistor for normal LED
- LDR
- 10kΩ resistor
- Button

## Wiring idea

- LED pin: 9
- Button pin: 2 to GND, using internal pull-up
- LDR divider output: A0

## Behavior

- Auto mode: LED gets brighter when room gets darker.
- Button toggles manual override.
