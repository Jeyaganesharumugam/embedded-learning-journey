# Day 17: switch-case, State Machine and ADC Calculation

## Key ideas
- `switch` chooses one path from many values of one variable. Use it instead of a long if / else if chain.
- Every `case` needs `break`. Without it, the code falls through to the next case.
- `default` handles all other values.
- A state machine has states and rules to move from one state to the next. An `enum` names the states and `switch` handles them.
- ADC conversion: `mv = adc * Vref / 2^bits`.

## Why it matters in embedded
Most firmware (traffic light, washing machine, door lock, button handling) is written as a state machine. Sensors give ADC values that must be converted to real units.

## How to run
```bash
gcc -Wall -Wextra switch_case.c -o /tmp/switch_case && /tmp/switch_case
gcc -Wall -Wextra traffic_fsm.c -o /tmp/traffic_fsm && /tmp/traffic_fsm
gcc -Wall -Wextra adc_convert.c -o /tmp/adc_convert && /tmp/adc_convert
```

## Programs
- `switch_case.c`: command to action
- `traffic_fsm.c`: traffic light state machine
- `adc_convert.c`: ADC value to voltage and temperature
