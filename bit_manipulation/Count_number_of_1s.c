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

int countOnes(int number)
{
    int count = 0;
    for (int i = 31; i >= 0; i--) {
        // Use bitwise AND to check if the i-th bit is 1
        if ((number >> i ) & 1) {
            count++;
        } 
   }
   return count;
}
int countOnesUsingHammingWeight(int number)
{
    int count = 0;
    while(number > 0)
    {
        number &= (number - 1); count++;
    }
   return count;
}
int main()
{
    int number = 0xFF;
   
    printf("The number of Ones is %d\n",countOnes(number));
    printf("The number of Ones using hamming weight is %d\n",
    countOnesUsingHammingWeight(number));

    printf("bit of the given number %d is \n",number);

    printNumberinbits(number);

}