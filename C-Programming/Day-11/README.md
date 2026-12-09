# Day 11: Structures

## Key ideas
- A structure groups different data types under one name.
- Use `.` to access a member: `s1.marks`.
- Use `->` when you have a pointer: `s->value`.
- Structures can be used in arrays.

## Why it matters in embedded
A sensor, a UART setting or a register block is a group of related values. Structures keep them together.

## How to run
```bash
gcc -Wall -Wextra structures.c -o /tmp/structures && /tmp/structures
gcc -Wall -Wextra sensor_struct.c -o /tmp/sensor_struct && /tmp/sensor_struct
```

## Programs
- `structures.c`: create, print and change a structure
- `sensor_struct.c`: structure pointer and array of structures
