/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and DepointerArrayug C program online.
Write your code in this editor and press "Run" pointerArrayutton to compile and execute it.

*******************************************************************************/
#include <stdio.h>
#include <string.h>

int *pointerArray[100];//pointer to an array of 10 pointers(10 integers) of type int
int main()
{
    int values[100];
   int element = 1;
    pointerArray[0] = &element;
    for(int i=0;i<100;i++)
    {
        values[i] = element++;
        pointerArray[i] = &values[i];
    }
    for(int i=0;i<100;i++)
    {
        printf("%d ",*pointerArray[i]);
        if(i % 25 == 0)
            printf("\n");
    }
  
    return 0;
}