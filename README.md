# ESP32 Touch-Controlled 3D-Printed Lamp

A desk lamp built around an ESP32 and addressable NeoPixel LEDs, controlled entirely through capacitive touch pads (no mechanical switches). The lamp body was designed in Blender, 3D printed, and paired with a laser-cut shade panel.

## How it works

- An ESP32 reads four capacitive touch pins: one acts as a power toggle, the other three select a color (red, blue, green).
- Touching the power pad toggles the lamp on/off; while on, touching a color pad sets all four NeoPixels (`FastLED`) to that color.
- Touch readings and lamp state are streamed over Serial for debugging.
- See [lab2-4.ino](lab2-4.ino) for the full sketch.

## Hardware

- ESP32 (NeoPixel data on pin 1, touch pins 9–12)
- 4x addressable NeoPixel LEDs
- 3D-printed base and shade (FDM)
- Laser-cut diffuser/drawing panel

## Repo contents

| File | Description |
|---|---|
| `lab2-4.ino` | ESP32 Arduino sketch — touch input + NeoPixel control |
| `lamp_base.blend`, `lamp_base_final.stl` | Lamp base 3D model and print-ready STL |
| `lamp_shade.blend`, `lamp_shade_final.stl` | Lamp shade 3D model and print-ready STL |
| `lamp_full.blend`, `lamp_final.3mf` | Combined assembly model |
| `swapnilb.gcode` | Sliced G-code used for printing |
| `Laser_drawing_swapnil.pdf` | Laser-cut panel artwork |
| `Base.jpg`, `Top.jpg`, `Full.jpg`, `Lamp1.jpg`–`Lamp3.jpg`, `lamp4.jpg` | Build/finished photos |
| `lamp_vid_compressed.mp4` | Demo video of the lamp in action |

## Build notes

This was built as part of a "How to Make (Almost) Anything"-style fabrication course, combining 3D printing, laser cutting, and embedded electronics into one functional object.
