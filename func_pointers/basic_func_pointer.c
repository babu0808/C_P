#include <stdio.h>
//A pointer named fp that points to a function taking two integers and returning a regular int
typedef int (*MathFunc)(int, int);  //
typedef void (*Greeting)(void);

void greet(void)
{
    printf("hello mehbub\n");
}
int add(int a, int b) {
    return a + b;
}

int main() {

    MathFunc fp = add;
    MathFunc fpoin = add;
    Greeting greetme = greet;

    greetme();
    printf("%d\n", fp(2, 3));   // call via pointer
    printf("%d\n", fpoin(2, 3));   // call via pointer
}