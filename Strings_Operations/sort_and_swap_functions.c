#include <stdio.h>

void swap(int *srcElement,int *DestElement)
{
    *srcElement ^= *DestElement;
    *DestElement ^= *srcElement;
    *srcElement ^= *DestElement;
    // printf("%d %d",*srcElement,*DestElement);
}
void sortArray(int arr[],int size)
{
    for(int i=0;i<size-1;i++)
    {
        for(int j=i;j<size;j++)
        {
            if(arr[i] > arr[j])         //asecneding order , for descendign order use <
                swap(&arr[i],&arr[j]);
        }
    }
}
int main()
{
    int inputArray[] = {5,6,8,7,1,2,4,6,9,10};
    sortArray(inputArray,10);
    for(int pos = 0;pos <10;pos++)
    {
        printf("%d ",inputArray[pos]);
    }
}