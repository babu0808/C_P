#include <stdio.h>

void findSecMax(int arr[], int n,int *secMax)
{
    *secMax = arr[0];
    int max = arr[0];
    for(int idx=0;idx < n;idx++)
    {  
        if(arr[idx] > max)
        {
            *secMax = max;
            max = arr[idx];
        }
        else if(*secMax != arr[idx] && arr[idx] < max)
        {
            *secMax = arr[idx];
        }
    }
}

int main()
{
    int arr[] = {4, 1, 9, 2, 7,1,7,7,10};
    int secMax;

    findSecMax(arr, 9,&secMax);
    printf("secMax=%d\n", secMax);

}