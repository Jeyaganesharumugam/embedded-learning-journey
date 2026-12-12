# Day 14: Week 2 Revision and Mini Project

## Mini project: LED chaser simulator
A simulation of an 8-bit LED port on the computer. It uses most of what I learned in Week 2:

| Topic | Where it is used |
|-------|------------------|
| Bit macros (Day 06, 12) | `SET_BIT`, `CLEAR_BIT` |
| enum and typedef (Day 12) | `led_state_t`, `port_t` |
| Structure (Day 11) | `port_t` holds the port value |
| Pointer to structure (Day 09, 11) | `set_led(port_t *port, ...)` and `->` |
| Array (Day 08, 13) | `patterns[4]` |
| const (Day 12) | `show_port(const port_t *port)` |

## How to run
```bash
gcc -Wall -Wextra led_chaser.c -o /tmp/led_chaser && /tmp/led_chaser
```

## Week 2 summary
- Pointers: `&`, `*`, pass by address, pointers and arrays
- Strings: null character
- Structures: `.` and `->`
- Preprocessor: `#define`, `const`, `enum`, `typedef`
- 8051: features, ports, LED, timer, interrupts, UART (Day 14 notes)
