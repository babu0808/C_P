FINAL WORKING STEPS (PC ONLY, NO FILE POINTERS)
1️⃣ Create your data file

data.txt

hello from text file

2️⃣ Create assembly wrapper to embed the file

data.S

    .section .rdata
    .globl _binary_data_start
    .globl _binary_data_end

_binary_data_start:
    .incbin "data.txt"
_binary_data_end:


This embeds data.txt directly into the executable.

3️⃣ Create your C file to access the embedded data

main.c

#include <stdio.h>
#include <stdint.h>

extern const unsigned char binary_data_start;
extern const unsigned char binary_data_end;

int main(void)
{
    const unsigned char *start = &binary_data_start;
    const unsigned char *end   = &binary_data_end;

    size_t len = (size_t)(end - start);

    printf("Data length = %zu\n", len);
    printf("Data as text: ");
    for (size_t i = 0; i < len; ++i) {
        putchar(start[i]);
    }
    putchar('\n');

    return 0;
}

4️⃣ Build and run (from VS Code terminal)

Run these exactly:

del *.o, main.exe       # clean old files
gcc -c data.S -o data.o
gcc -c main.c -o main.o
gcc main.o data.o -o main.exe
.\main.exe

✅ RESULT

Your data.txt is compiled inside the executable

main.c reads it via memory pointers

✅ No fopen

✅ No runtime file loading

✅ Works fully on PC

If you want, next we can:

Replace data.txt with structured binary (like int a, char str[])

Or embed multiple files

Or move this same method directly to STM32 firmware later.