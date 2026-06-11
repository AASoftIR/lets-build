# Maker AI Starter Lab

A practical starter repository for learning hardware, Linux, Raspberry Pi-style projects, and small AI ideas on a low budget.

This repo is designed for a programmer who wants to become a builder: electronics basics, microcontroller projects, Raspberry Pi/Linux skills, AI experiments, GitHub documentation, and eventually product/business thinking.

## Core idea

Start cheap. Build visible, useful objects. Document everything. Reuse parts. Only buy a Raspberry Pi when a project truly needs always-on Linux, camera, audio, networking, or local AI.

Your old Linux laptop can act as your first “Raspberry Pi server” while you learn.

## Recommended path

1. Learn electronics survival: LED, resistor, button, sensor, transistor, servo, motor driver, power safety.
2. Build small objects with Arduino/Pico/ESP32.
3. Connect hardware to your Arch Linux laptop through USB serial.
4. Make simple dashboards and local APIs.
5. Move the same ideas to Raspberry Pi later.
6. Add AI: voice commands, image classification, sound detection, anomaly detection, simple robot personality.
7. Turn the best projects into polished GitHub repos with photos, BOM, wiring diagrams, demo videos, and a business story.

## Repository map

```text
maker-ai-starter/
├── docs/
│   ├── roadmap.md
│   ├── project-ideas.md
│   ├── electronics-basics.md
│   ├── github-publishing.md
│   └── safety.md
├── hardware/
│   └── budget-bom.md
├── projects/
│   ├── 00-c-terminal-hardware-sim/
│   ├── 01-arduino-button-led/
│   ├── 02-smart-night-lamp/
│   ├── 03-pico-micropython-blink/
│   ├── 04-esp32-wifi-dashboard/
│   └── 05-pi-ai-bridge/
└── scripts/
    └── new_project.sh
```

## First command

```bash
cd maker-ai-starter
bash scripts/new_project.sh "my-first-real-build"
```

Then open the generated project folder and write the README while you build.
