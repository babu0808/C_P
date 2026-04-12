#include <stdio.h>

int add(int a, int b) { return a + b; }
int sub(int a, int b) { return a - b; }

int (*getOp(char op))(int, int) {       //returns an int but points to a func.
    if(op == '+') return add;
    else return sub;
}

int *functionAdd(int a, int b)      //funciton returning a pointer 
{
    static int res; // Initialised to 0 by default at load-time so should not assign non constn while defining, can be given 0
    res = a + b;

    return &res;
}

int main() {
    int (*fp)(int, int) = getOp('+');
    printf("%d\n", fp(5, 3));

    int *ptr = functionAdd(5,10);

    printf("%d",*ptr);
}