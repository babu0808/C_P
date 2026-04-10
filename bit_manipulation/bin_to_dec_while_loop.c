#include <stdio.h>
#include <stdlib.h>

int main() {
   long int binary = 11111111;
   int decimal =0;
   int base = 1;
   while ((binary >0))
   {
    int rem = binary % 10;
    decimal += rem * base;
    binary /=  10;
    base *= 2;
   }
   printf("decimal form of given binary is %d\n",decimal);
   printf("%zu",sizeof( long long));
       return 0;
}
    