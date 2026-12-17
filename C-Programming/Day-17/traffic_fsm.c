#include <stdio.h>

typedef enum
{
    STATE_RED,
    STATE_GREEN,
    STATE_YELLOW
} state_t;

state_t next_state(state_t current)
{
    switch (current)
    {
        case STATE_RED:
            return STATE_GREEN;
        case STATE_GREEN:
            return STATE_YELLOW;
        case STATE_YELLOW:
            return STATE_RED;
        default:
            return STATE_RED;       /* safe state */
    }
}

const char *state_name(state_t s)
{
    switch (s)
    {
        case STATE_RED:    return "RED";
        case STATE_GREEN:  return "GREEN";
        case STATE_YELLOW: return "YELLOW";
        default:           return "UNKNOWN";
    }
}

int main(void)
{
    state_t state = STATE_RED;

    for (int step = 0; step < 7; step++)
    {
        printf("Step %d: %s\n", step, state_name(state));
        state = next_state(state);
    }

    return 0;
}
