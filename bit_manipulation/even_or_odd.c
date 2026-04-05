#include <stdio.h>

void printNumberinbits(int number)
{
    for (int i = 31; i >= 0; i--) {
        // Use bitwise AND to check if the i-th bit is 1
        if ((number >> i ) && 1) {
            printf("1");
        } else {
            printf("0");
        }
        if (i % 8 == 0) printf(" ");
   }
}
int main()
{

    int number = 9;

    if(number & 1)
        printf("odd\n");
    printf("even\n");

    printf("bit of the given number %d is \n",number);

    printNumberinbits(number);

}