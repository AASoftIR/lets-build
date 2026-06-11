# C terminal hardware simulator

This tiny C program simulates a button and an LED in the terminal.

It is not real hardware, but it trains the same thinking:
- Input state
- Output state
- Main loop
- Delay
- Clean logic

## Build

```bash
gcc -Wall -Wextra -O2 button_led_sim.c -o button_led_sim
./button_led_sim
```
