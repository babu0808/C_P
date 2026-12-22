/*
declare an array holding 3 function pointers. call 2nd function using function pointer
*/
#include <stdio.h>
void func1()
{
    printf("This is the first function\n");
}
void func2()
{
    printf("This is the second function\n");
}
void (*fptr[3])(void);
int main()
{
    fptr[1] = {func1};

    fptr[1]();
    return 0;
}