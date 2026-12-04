# Day 07: LED and Current Limiting Resistor

## LED basics
- LED = Light Emitting Diode.
- Current flows in one direction: anode (+) to cathode (-).
- The longer leg is usually the anode.

## Why a resistor?
- Without a resistor, too much current can flow and damage the LED or the microcontroller pin.
- The resistor is connected in series with the LED.

## Formula
R = (Vs - Vf) / I

- Vs: supply voltage
- Vf: forward voltage of the LED
- I: LED current in amperes

## Typical forward voltage (approximate)
| LED colour | Vf |
|------------|----|
| Red | about 2 V |
| Green | about 2 to 3 V |
| Blue / White | about 3 V |

## Example
Vs = 5 V, Vf = 2 V, I = 10 mA

R = (5 - 2) / 0.010 = 300 ohm

Use 330 ohm. The current is then about 9.1 mA.