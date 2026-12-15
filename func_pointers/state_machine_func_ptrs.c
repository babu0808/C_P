#include <stdio.h>

void state_idle();
void state_run();

void (*state)();

void state_idle() {
    printf("Idle\n");
    state = state_run;
}

void state_run() {
    printf("Running\n");
    state = state_idle;
}

int main() {
    state = state_idle;

    for(int i = 0; i < 10; i++) {
        state();
    }
}

