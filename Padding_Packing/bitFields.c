#include <stdio.h>
struct GPIO {
    unsigned int pin0:1;
    unsigned int pin1:1;
    unsigned int pin2:1;
};
///instead
#define GPIO_PIN0 (1 << 0)
#define GPIO_PIN1 (1 << 1)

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

    printf("%d",gpio.pin2);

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