# Electronics basics

## The mental model

Voltage is pressure. Current is flow. Resistance limits flow.

For beginner projects, the most common mistakes are:
- Connecting LED without resistor.
- Reversing polarity.
- Forgetting common ground.
- Pulling too much current from a microcontroller pin.
- Powering motors directly from the board.
- Mixing 5V and 3.3V logic carelessly.

## LED resistor quick rule

For one normal LED on 5V, start with 220Ω or 330Ω.

For 3.3V boards, 220Ω or 330Ω is still a safe beginner value.

## Buttons

A button input should not float.

Use one of these:
- Internal pull-up: button connects pin to GND when pressed.
- External pull-down: resistor pulls pin to GND, button connects pin to VCC.

Internal pull-up is easier.

## Motors

Do not connect motors directly to microcontroller pins.

Use:
- Transistor/MOSFET for simple DC motor/fan.
- Motor driver module for robot motors.
- Servo powered from a suitable external 5V supply when needed.

Always connect grounds together between board and motor power supply.

## Relays and mains warning

Relay modules can be dangerous when switching 220V AC.

Beginner rule:
- Use relays only for low-voltage DC experiments at first.
- Do not touch or expose mains wiring.
- Put high-voltage circuits in proper insulated enclosures.
- Ask a qualified person before building anything connected to wall power.
