# Analog Pin & PWM Brightness Simulation

A Tinkercad Arduino Uno simulation exploring `analogWrite()` and hardware PWM (`~` pins) to switch a red LED between full brightness (`255`) and dim brightness (`60`).

## Circuit & Pin Setup
- **Microcontroller:** Arduino Uno (simulated in Tinkercad)
- **Red LED Anode (+):** Connected to a current-limiting resistor on row `7`, wired to **pin `~9`** (a hardware PWM pin)
- **Red LED Cathode (-):** Connected on row `6`, wired to **GND**

## How It Works
- `int redPin = 9;` assigns PWM pin `~9` to `redPin`.
- `pinMode(redPin, OUTPUT);` sets the pin as an output in `setup()`.
- Inside `loop()`, `analogWrite(redPin, 255);` sets maximum duty cycle (full brightness) for `1000 ms` (`1` second), and `analogWrite(redPin, 45);` lowers the duty cycle for dim brightness for `1000 ms`.

## Key Concepts Practiced
- **Hardware PWM (`~` pins):** Using a `~` pin (`~9`) on an Arduino Uno for `analogWrite()` brightness control rather than non-PWM pins like `A4`.
- **Duty cycle (`0`–`255`):** Comparing full output (`255`) against a low value (`45`) using `delay(1000)`.
- **Breadboard & polarity:** Connecting LED legs properly with a series resistor and common `GND`.

## Files in This Folder
- `README.md` — Project overview, wiring notes, and behavior summary
- Circuit screenshot / `.ino` sketch (add your exported image and code file here)