#include <stdio.h>

typedef struct {
    void (*init)(void);
    void (*write)(int);
} Device;

void uart_init() { printf("UART init\n"); }
void uart_write(int d) { printf("UART write %d\n", d); }

int main() {
    Device dev = {uart_init, uart_write};

    dev.init();
    dev.write(10);
}