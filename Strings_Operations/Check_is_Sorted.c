#include <stdio.h>

int isSorted(int *arr)
{
    char size = sizeof(arr)/sizeof(arr[0]);
    for(int i=1;i<size;i++)
    {
        if(arr[i] < arr[i-1])
            return 0;
    }
    return 1;
}
int main()
{

    int inputArray[] = {1,2,3,4,5};
    int result = isSorted(inputArray);
    if(result)  
    printf("Yes sorrted\n");
    else  
    printf("Not sorted\n");
}