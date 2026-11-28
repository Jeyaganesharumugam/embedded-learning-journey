# Day 01: What is an Embedded System?

An embedded system is a computer built into a device to do a specific job.

## Input -> Process -> Output
| Device | Input | Process | Output |
|--------|-------|---------|--------|
| Microwave oven | Keypad, door switch | Controller tracks time and door state | Heater, display, buzzer |
| TV remote | Button press | Controller finds which button was pressed | Infrared signal |

## Main parts of a microcontroller
| Part | Job |
|------|-----|
| CPU | Executes instructions |
| Flash / ROM | Stores the program, kept without power |
| RAM | Holds temporary data, lost without power |
| I/O ports | Connect to switches, LEDs and sensors |
| Timers | Measure time and count events |

**Firmware** is the software stored in the device that controls its hardware.

## Microcontroller vs Microprocessor
| Microcontroller | Microprocessor |
|-----------------|----------------|
| CPU, memory and I/O on one chip | Mainly the CPU; memory and I/O are usually external |
| Suited to dedicated control tasks | Suited to general computing |
| Usually lower cost and power | Usually higher performance, cost and power |
| Example: 8051 | Example: Intel Core processors |

## My home activity
| Device | Input | Process | Output |
|--------|-------|---------|--------|
| Washing machine | Buttons, water level sensor | Controls the wash cycle | Motor, buzzer |
| Digital weighing scale | Load sensor | Calculates weight | Display |
| Digital watch | Buttons, clock signal | Keeps track of time | Display, alarm |

## Practice questions

1. Define an embedded system in one sentence.

   **Answer:** An embedded system is a computer built into a device to do a specific job.

2. Is a laptop an embedded system? Explain.

   **Answer:** No. A laptop is a general-purpose computer that does many tasks. Some parts inside it have their own embedded controllers.

3. What is the difference between RAM and Flash?

   **Answer:** RAM holds temporary data and loses it without power. Flash stores the program and keeps it without power.

4. Give two differences between a microcontroller and a microprocessor.

   **Answer:** A microcontroller has CPU, memory and I/O on one chip, while a microprocessor usually needs external memory and I/O. A microcontroller is used for dedicated control, while a microprocessor is used for general computing.

5. What is firmware?

   **Answer:** Firmware is software stored in a device that controls its hardware.