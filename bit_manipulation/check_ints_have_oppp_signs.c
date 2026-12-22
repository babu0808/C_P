#include <stdio.h>

int main()
{
    int a = 9;
    int b = -9;

    if ((a ^ b) < 0)
    {
        printf("a and b have opposite signs\n");
    }
    else
    {
        printf("a and b have same signs\n");
    }
}