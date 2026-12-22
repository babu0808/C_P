#include <stdio.h>
int removeDuplicates(int arr[], int size)
{
    int prevIdex = 0; //=0 or static mandatory otherwise seg fault
    for (int currIdx = 1; currIdx < size; currIdx++)
    {
        if (arr[prevIdex] != arr[currIdx])
        {
            arr[++prevIdex] = arr[currIdx];
        }
    }
    return prevIdex + 1;
}
int main()
{
    int arr[] = {1, 2, 3, 4, 5, 5, 6, 6, 7, 8};

    int sortedSize = removeDuplicates(arr, 10);

    printf("sortedsize is %d\n", sortedSize);

    for (int pos = 0; pos != sortedSize; pos++)
    {
        printf("%d ", arr[pos]);
    }
}