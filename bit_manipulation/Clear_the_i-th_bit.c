//Get the i-th bit of a number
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
int main()
{
    int number = 0xFF;
    int n = 4;  //the bit which needs to get
   number &= ~(1<< n);

    printf("bit of the given number %d is \n",number);

    printNumberinbits(number);

}