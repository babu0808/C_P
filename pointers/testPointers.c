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

int arr[] = {10, 20, 30};
int *ptr = arr;

printf("\n\n%d\n", *ptr++);
printf("%d\n", (*ptr)++);
printf("%d\n", *++ptr);
/*
Expression	Meaning
*ptr++	Dereference, then increment pointer
(*ptr)++	Increment the value pointed to
*++ptr	Increment pointer, then dereference
++*ptr	Increment the pointed-to value, then dereference
*/

int arr1[] = {10, 20, 30, 40};

    int *ptr1 = arr1;

    printf("%zu\n", sizeof(arr1));
    printf("%zu\n", sizeof(ptr1));
  //Assuming sizeof(int) = 4 and pointer size is 8 bytes.
    return 0;
}