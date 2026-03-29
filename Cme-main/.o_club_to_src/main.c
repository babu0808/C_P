// a2.c
#include <stdio.h>
#include "config.h"

int main(void)
{
    // These come from config.c (but compiled as binary!)
    printf("a   = %d\n", a);
    printf("str = %s\n", str);

    return 0;
}
