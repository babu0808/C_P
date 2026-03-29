i want to convert.c + .h file to bin and use them in a2.c?
ChatGPT said:
Thought for 13s

Short answer:

You cannot convert .c + .h into a random .bin file and magically get variables in a2.c without either:

using file I/O (fopen etc.), or

using the linker (normal compilation/linking).

The only sane “convert to bin and use” way on PC without fopen is:

compile config.c into a binary object file (config.o) and link it with a2.c.

That is already how C projects work.

Let me show you the exact, minimal steps.

1. Your config in .h + .c

config.h:

// config.h
#ifndef CONFIG_H
#define CONFIG_H

extern const int a;
extern const char str[];

#endif


config.c:

// config.c
#include "config.h"

const int a = 10;
const char str[] = "babu";


This is your “data module.”

2. Your a2.c using those variables
// a2.c
#include <stdio.h>
#include "config.h"

int* plusOne(int* digits, int digitsSize, int* returnSize) {
    digits[0] = 0;
    return digits;
}

int main(void)
{
    int digits[] = {4,3,2,1};
    int *x = NULL;
    plusOne(digits, 4, x);

    printf("digits[0] = %d\n", digits[0]);

    // These come from config.c (but compiled as binary!)
    printf("a   = %d\n", a);
    printf("str = %s\n", str);

    return 0;
}

3. “Convert .c to bin” = compile to object file

Here is where your “bin” actually happens.

Step A – Compile each .c to a binary object file
gcc -c config.c -o config.o   # config.o is a binary
gcc -c a2.c     -o a2.o       # a2.o is a binary


Now:

config.o is the binary form of config.c.

It contains the compiled code and data (a, str) in machine format.

Step B – Link the binaries together
gcc a2.o config.o -o a2


Here, the linker:

Reads the binary a2.o and config.o.

Sees that a2.o wants a and str (from extern in config.h).

Finds the definitions in config.o.

Produces the final executable a2.

When you run:

./a2      # or .\a2.exe on Windows


You will see:

digits[0] = 0
a   = 10
str = babu

Key idea (this matches what you are asking)

“i want to convert .c + .h file to bin and use them in a2.c?”

That is exactly what you are doing when you:

Compile config.c → config.o (binary).

Link config.o with a2.o.

You are not using fopen, you are not parsing anything manually.
The linker reads the binary (.o) for you and wires the variables into a2.c.

Anything beyond this (like a raw .bin file) would require manual file I/O or pointer tricks, which you said you do not want.