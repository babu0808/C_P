// Toggle the i-th bit
#include <stdio.h>

void printNumberinbits(int number)
{
    for (int i = 31; i >= 0; i--) {
        // Use bitwise AND to check if the i-th bit is 1
        if ((number >> i ) & 1) {
            printf("1");
        } else {
            printf("0");
        }
        if (i % 8 == 0) printf(" ");
   }
}
int *toggleALlBits(int *number)
{
    *number = ~(*number);
    return number;
}

int main()
{
    int cucumber = 0x06;
   
    printf("bit of the given number is %d \n",cucumber);

    printNumberinbits(cucumber);
    printf("\n");
    toggleALlBits(&cucumber);       //pass by reference 
    printNumberinbits(cucumber);
    printf("\n");
    printf("toggled of the given number is %d \n",cucumber);


}