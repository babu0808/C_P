/*
This code is a sorting program 
k is just a temp variable to see the number of iterations
*/
#include "stdio.h"

int main()
{
    int arr[] = {5, 3, 8, 1, 2};
    int n = sizeof(arr) / sizeof(arr[0]);
    int k = 0;

    for(int i=0;i<n;i++)
    {        int j;
    k++;
        for(j=i+1;j<n;j++)
        {
            k++;
 if(arr[i] > arr[j])
            {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }        }
    }
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
printf("\nk is %d ",k);
    return 0;
}