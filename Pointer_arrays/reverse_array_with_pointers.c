/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
void reverse_arr_using_ptrs(int *arr, int n)
{
    int *left = arr;
    int *rught = arr + n - 1;
    while(left < rught)
    {
        int temp = *left;
        *left = *rught;
        *rught = temp;
        
        left++;
        rught--;
    }
    
}

int main()
{
    int arr[] = {1,2,3,4,5,6,7};
    int n = sizeof(arr)/sizeof(arr[0]);
    
    reverse_arr_using_ptrs(arr,n);
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }

    return 0;
}