# Day 09: Transistor as a Switch

## Why?
A microcontroller pin can give only a small current. A motor or relay needs more.

## NPN transistor (example: BC547)
- Three pins: Base (B), Collector (C), Emitter (E).
- A small base current controls a larger collector current.

## Connection (low-side switch)
- Supply -> load -> Collector
- Emitter -> GND
- Microcontroller pin -> base resistor -> Base

## Working
- Pin LOW: transistor OFF (cut-off), load OFF.
- Pin HIGH: transistor ON (saturation), load ON.

## Base resistor example
Pin = 5 V, Vbe = 0.7 V, load current = 50 mA.
For a switch, take base current about load current / 10 = 5 mA.

R = (5 - 0.7) / 0.005 = 860 ohm. Use 1 kilo-ohm (about 4.3 mA).

## Relay or motor
Connect a diode across the coil (flyback diode), reverse biased. It protects the transistor from the voltage spike at switch OFF.

## Note
Some pins, such as 8051 port pins, cannot source enough current for this. They need an extra pull-up or a driver circuit.
