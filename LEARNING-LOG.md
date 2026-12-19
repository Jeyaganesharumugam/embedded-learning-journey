# Learning Log

## Day 01 (28 Nov 2026)
- C: source code, compiler, running a program, `printf`
- Embedded: what an embedded system is, input / process / output
- Git: first repository, first commit, first push
- One thing that confused me: I created files in the wrong folder, so the compiler could not find them. I moved them using `mv`.
- What I will revise tomorrow: compiler, `\n`, RAM vs Flash

## Day 02 (29 Nov 2026)
- C: variables, data types, format specifiers, `sizeof`
- Electronics: voltage, current, resistance, Ohm's law
- Git: updated `.gitignore` for compiled files
- One error I saw: `Undefined symbols "_main"`. It worked when I compiled again.
- What I will revise tomorrow: format specifiers and Ohm's law

## Day 03 (30 Nov 2026)
- C: arithmetic operators, integer division, `%`, `scanf`
- Electronics: series and parallel resistors
- Project: Ohm's law calculator in `ohms_law.c`
- Mistakes I made: `scanf("f")` instead of `"%f"` gave `inf` (division by 0). `/n` instead of `\n`.
- What I will revise tomorrow: `scanf` format specifiers and the parallel formula

## Day 04 (01 Dec 2026)
- C: if, else if, else, comparison operators
- Electronics: digital logic levels
- Mistake I made: missed & in scanf
- What I will revise tomorrow: conditions and logic levels

## Day 05 (02 Dec 2026)
- C: for, while, do-while, nested loops
- Electronics: logic gates and truth table
- One error I saw: linker error `symbol(s) not found` in `while_loop.c`. It worked when I compiled again.
- What I will revise tomorrow: do-while and universal gates

## Day 06 (03 Dec 2026)
- C: binary, hex, bitwise operators, set/clear/toggle/check bit
- Electronics: how port register bits control pins
- What I will revise tomorrow: the four bit patterns (set, clear, toggle, check)


## Day 07 (04 Dec 2026)
- C: functions, parameters, return value
- Electronics: LED and current limiting resistor
- One mistake or doubt: I compiled from the wrong folder (`no such file or directory`). Then I forgot to save the file and got `Undefined symbols "_main"`.
- What I will revise tomorrow: declaration vs definition, and the LED resistor formula

## Day 08 (05 Dec 2026)
- C: arrays, index, loop through an array
- Electronics: floating pin, pull-up and pull-down
- One mistake or doubt: I was confused that with a pull-up, the pin reads 0 when the switch is pressed.
- What I will revise tomorrow: array index (0 to size - 1) and pull-up vs pull-down

## Day 09 (07 Dec 2026)
- C: pointers, address-of and dereference, swap
- Electronics: transistor as a switch, base resistor
- One mistake or doubt: 
- What I will revise tomorrow: & vs *, and cut-off vs saturation


## Day 10 (08 Dec 2026)
- C: strings, null character, strlen vs sizeof
- Microcontroller: 8051 features and ports
- One mistake or doubt: 
- What I will revise tomorrow: the null character and 8051 features


## Day 11 (09 Dec 2026)
- C: structures, dot and arrow operators
- Microcontroller: 8051 ports, LED blink
- One mistake or doubt: 
- What I will revise tomorrow: . vs ->, and which port does what


## Day 12 (10 Dec 2026)
- C: #define, const, enum, typedef
- Microcontroller: 8051 timer, delay calculation
- One mistake or doubt: 
- What I will revise tomorrow: #define vs const, and the timer delay formula


## Day 13 (12 Dec 2026)
- C: pointers and arrays, passing an array to a function
- Microcontroller: 8051 interrupts, IE register, ISR
- One mistake or doubt: 
- What I will revise tomorrow: p + 1 on an int pointer, and the five interrupt sources


## Day 14 (12 Dec 2026)
- C: Week 2 revision, LED chaser mini project
- Microcontroller: 8051 UART, baud rate, SBUF and SCON
- One mistake or doubt: 
- What I will revise tomorrow: the TH1 baud formula and pointer to structure


## Day 15 (13 Dec 2026)
- C: static, volatile, function pointers
- Microcontroller: 16x2 LCD interfacing, RS, E, commands
- One mistake or doubt: 
- What I will revise tomorrow: why volatile is needed, and the LCD commands 0x38, 0x0C, 0x01


## Day 16 (15 Dec 2026)
- C: header files, multiple .c files, include guard
- Microcontroller: 7-segment display, lookup table of digit codes
- One mistake or doubt: 
- What I will revise tomorrow: include guard, and common cathode vs common anode


## Day 17 (16 Dec 2026)
- C: switch-case, state machine, ADC value conversion
- Microcontroller: ADC, resolution, step size, ADC0804
- One mistake or doubt: 
- What I will revise tomorrow: break in switch, and the ADC step size formula


## Day 18 (19 Dec 2026)
- C: hardware registers as struct and pointer, volatile, union, endianness
- Microcontroller: PIC16F877A features, TRIS register, 8051 vs PIC
- One mistake or doubt: 
- What I will revise tomorrow: TRIS 1 = input, and why registers are volatile
