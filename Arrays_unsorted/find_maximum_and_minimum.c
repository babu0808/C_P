#include <stdio.h>

void findMinMax(int arr[], int n, int *min, int *max)
{
    *min = *max = arr[0];
for(int idx=0;idx < n;idx++)
{
    if(arr[idx] < *min)
    {
        *min = arr[idx];
    }
    if(arr[idx] > *max)
    {
        *max = arr[idx];
    }
}
}

int main()
{
    int arr[] = {4, 1, 9, 2, 7};
    int min, max;

    findMinMax(arr, 5, &min, &max);
    printf("Min=%d Max=%d\n", min, max);

}