#include <stdio.h>
int returnMul(int x)
{
    return x * x;
}
int display(int (*callback)(int), int x)
{
    printf("Cllback invoked\n");
    return callback(x);
}
int main()
{
    int val = display(returnMul,5);
    printf("%d is the mul of 5",val);
    return 0;
}