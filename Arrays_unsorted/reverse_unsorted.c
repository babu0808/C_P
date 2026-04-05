#include <stdio.h>

int main()
{
    int arr[] = {0,1,2,3,4,5,6,7,7,88}; 

    int l = 0, r = 9,i = 0;

    while(l < r)
    {
        int temp = arr[l];
        arr[l] = arr[r];
        arr[r] = temp;
        l++;
        r--;
    }
    for(int i=0;i<10;i++)
    {
        printf("%d ",arr[i]);
    }
}