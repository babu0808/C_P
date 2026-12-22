/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/
/*
Before swapping: a = 10, b = 20
After swapping:  a = 20, b = 10

*/
#include <stdio.h>

int main()
{
    int a = 10;
    int b = 20;
    printf("Before swapping: a= %d, b = %d\n",a,b);
    int temp = a;
    a = b;
    b = temp;
     printf("AFter swapping: a= %d, b = %d",a,b);
     
     //using pointers
    int *x = &a;
    int *y = &b;
    printf("\nBefore swapping: a= %d, b = %d\n",a,b);
    int temp1 = *x;
    *x = *y;
    *y = temp1;
     printf("AFter swapping: a= %d, b = %d\n\n",a,b);

int arr[] = {10, 20, 30, 40, 50};
    int len = 5;
     for(int i=0;i<len;i++)
        printf("%d ",arr[i]);
    printf("\n");
     int *left = arr;
     int *right = arr+len-1;
     while(left < right)
     {
         int temp = *left;
         *left = *right;
         *right = temp;
         
         left++;
         right--;
     }
     for(int i=0;i<len;i++)
        printf("%d ",arr[i]);
    printf("\n");

    return 0;
}

// //output 
// int a = 10;
//     int b = 20;
//     printf("Before swapping: a= %d, b = %d\n",a,b);
//     int temp = a;
//     a = b;
//     b = temp;
//      printf("AFter swapping: a= %d, b = %d",a,b);