/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/
#include <stdio.h>
#include <string.h>


int *b[10];//pointer to an array of 10 pointers of type int(10 integers)
int main()
{

   int element = 10;
   int element1 = 90;
   b[0] = &element;
   b[1] = &element1;

    printf("%d\n",*b[0]);
    printf("%d",*b[1]);

    return 0;
}