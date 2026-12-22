#include <stdio.h>
void removeDuplicates(int *arr, int size)
{
    int newSize = 0;
    for (int pos = 0; pos < size; pos++)
    {
        int isDuplicate = 0;
        for (int j = 0; j < newSize; j++)
        {
            if (arr[pos] == arr[j])
            {
                isDuplicate = 1;
                break;
            }
        }
        if (!isDuplicate)
        {
            arr[newSize] = arr[pos];
            newSize++;
        }
    }
    printf("Array after removing duplicates:\n");
    for (int i = 0; i < newSize; i++)
    {
        printf("%d ", arr[i]);
    }
}
int main()
{
    int arr[] = {1, 2, 3, 4, 5, 1, 2, 3, 4, 5, 1, 2, 3, 4, 5};

    removeDuplicates(arr, 15);
}