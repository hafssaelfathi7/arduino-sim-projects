# Arduino Simulation Projects

A personal portfolio repository of Arduino Uno circuit simulations and C++ sketches built in **Tinkercad** as I build foundational skills in embedded electronics, digital I/O, timing logic, and breadboard layout[cite: 6].

## About This Repository
- Every project in this repository is tested in a **virtual simulation** unless explicitly marked as built on physical hardware.
- Each simulation is organized in its own folder with its Arduino sketch (`.ino`), circuit screenshot, and project `README.md`[cite: 6, 8].
- My goal is to document my learning progression step by step and transition selected circuits to physical hardware as I grow my kit.

## Projects

| Folder | Description | Key Concepts |
| :--- | :--- | :--- |
| `traffic-light-sim-project/` | Three-LED traffic light timing cycle (`3000 ms` green, `500 ms` yellow/amber, `3000 ms` red) on pins `2`, `4`, and `6` with shared `GND` | `pinMode()`, `digitalWrite()`, `delay()`, breadboard wiring, LED polarity[cite: 6, 8] |

## Planned Next Steps
- Add a push-button pedestrian crossing simulation (digital inputs and conditional logic).
- Experiment with non-blocking timing (`millis()`) and sensor simulations (such as ultrasonic distance or temperature).
- Build physical versions of key circuits once hardware components are available.

## How to View a Project
1. Open any project folder listed above.
2. Read its `README.md` for pin connections, timing details, and the circuit preview[cite: 6].
3. Open the `.ino` file to inspect or copy the Arduino C++ code into Tinkercad or the Arduino IDE[cite: 8].
