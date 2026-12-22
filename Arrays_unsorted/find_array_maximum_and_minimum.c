#include <stdio.h>

void findMinMax(int arr[], int n, int *min, int *max) {
    for(int i=0;i<n;i++)
    {
        if(arr[i] > *max){
            *max = arr[i];
        }
        else if(arr[i] < *min)
        {
            *min = arr[i];
        }

    }
}
int main()
{
    int arr[] = {0,2,3,4,5,6,77,88,9,2,0};
    int  n = sizeof(arr)/sizeof(arr[0]);
    int min=0,max = 0;
    findMinMax(arr,n, &min, &max);

    printf("min is %d and max is %d",min,max);
}