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
int getLowestSetBit(int number)
{
    // for(int i = 31;i>=0;i--)     //unecassary loop, checks from MSb to LSB
    // {
    //     if((number >> i) & 1)
    //         {LowsetBit += 1; break;}
    //     LowsetBit += 1;
    // }
    // return 32 - LowsetBit;
     for(int LoweseSetbitidx = 0;LoweseSetbitidx<=31;LoweseSetbitidx++)     
    {
        if((number >> LoweseSetbitidx) & 1)
            return LoweseSetbitidx;;        //can return i directly , variable for readability
    }
    return -1;
}

int main()
{
    int number = 0x10;
    int cucumber = 0x06;
  
    // if((number % 2) == 0)
    //     printf("number is power of 2\n");    //this logic checks only if even 
   
    printf("bit of the given number %d is \n",number);
    printf("bit of the given number %d is \n",cucumber);
    printf("Lowest set bit is at pos %d\n",getLowestSetBit(number));
    

    printNumberinbits(number);

}