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
    int number = 16;
    int n = 3;  //the bit which needs to get
   if((number >> n) & 1)
   {
    printf("1\n");
   }else{
    printf("0\n");
   }

    printf("bit of the given number %d is \n",number);

    printNumberinbits(number);

}