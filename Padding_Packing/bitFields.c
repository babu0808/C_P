#include <stdio.h>
struct GPIO {
    unsigned int pin0:1;
    unsigned int pin1:1;
    unsigned int pin2:1;
};
///instead
#define GPIO_PIN0 (1 << 0)
#define GPIO_PIN1 (1 << 1)

struct example {
    unsigned int type  : 3;  // 3 bits (values 0-7)
    unsigned int value : 10; // 10 bits (values 0-1023)
};

struct {
    unsigned bit0:1; // Uses 1 bit only , part of 4 bytes
    unsigned bit1:1; // Uses 1 bit
} bits;         //size of 4 bytes, compiler thinks its a full word

struct {
    unsigned char bit0 : 1;
    unsigned char bit1 : 1;
} bits1;

//can do
struct {
    unsigned int pin0:1;
    unsigned int pin1:1;
    unsigned int pin2:3;
} gpio;
//“A 1-bit unsigned bit-field can store values
// from 0 to 1; any higher value gets truncated to fit within 1 bit.”
int main()
{
    // gpio.pin0 = 5;

    // printf("%d",gpio.pin0);      //prints grabage

    gpio.pin0 = 1;  //can store 0 or 1      

    // printf("%d",gpio.pin0);

     gpio.pin2 = 5;  //can store 0 or 1     binary is 101 enough t store

    printf("%d\n",gpio.pin2);

    printf("%zu",sizeof(bits1));
    return 0;
}

/*


1. Padding (Alignment)

👉 Goal: Performance, not memory saving

Added by compiler to align data for CPU efficiency
Often increases memory usage*/


/*
2. Bit-Fields

👉 Goal: Memory optimization

Packs multiple values into few bits
Reduces memory usage

*/


// unsigned bit0 : 1;	4	Uses a 4-byte int container.
// unsigned char bit0 : 1;	1	Uses a 1-byte char container.