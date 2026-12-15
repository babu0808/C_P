#include <stdio.h>
#include <stdlib.h>
/*this process is  not suitable approach when askeed in bit manipulation*/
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
/*
In C, the compiler uses prefixes to know which number system you are using:
No prefix (e.g., 11): Decimal (Base 10)
0 prefix (e.g., 011): Octal (Base 8)
0x prefix (e.g., 0x11): Hexadecimal (Base 16)
..
*/