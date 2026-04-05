#include <stdio.h>

int add(int a, int b) { return a + b; }
int sub(int a, int b) { return a - b; }

int (*getOp(char op))(int, int) {
    if(op == '+') return add;
    else return sub;
}

int main() {
    int (*fp)(int, int) = getOp('+');
    printf("%d\n", fp(5, 3));
}