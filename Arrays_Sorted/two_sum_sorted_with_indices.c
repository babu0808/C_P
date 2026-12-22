#include <stdio.h>
#include <stdlib.h>
typedef struct IntegerSumTargetUnsortedArray
{
    int value;
    int index;
} ELement;
// int compare(const int *a, const int *b)
// {
//     return ((list*)a-) - *b;
// }
int compare(const void *a, const void *b)
{
    return (((ELement *)a)->value - ((ELement *)b)->value);
}
int *twoSum(int *arr, int arrSize, int target, int *returSize)
{
    ELement *list = (ELement *)malloc(sizeof(ELement) * arrSize);
    if (list == NULL)
    {
        returSize = 0;
        return 0;
    }
    for (int i = 0; i < arrSize; i++)
    {
        list[i].value = arr[i];
        list[i].index = i;

        printf("%d", list[i].value);
    }
    qsort(list, arrSize, sizeof(list), compare);
    int left = 0;
    int right = arrSize - 1;
    while (left < right)
    {
        int sum = list[left].value + list[right].value;
        if (sum == target)
        {
            int *result = (int *)malloc(arrSize * sizeof(int));
            result[0] = list[left].index;
            result[1] = list[right].index;
            *returSize = 2;
            free(list);
            return result;
        }
        else if (sum < target)
        {
            left++;
        }
        else
        {
            right--;
        }
    }
    *returSize = 0;
    free(list);
    return NULL;
}

int main()
{
    int arr[] = {2, 5, 7};
    int returnSize = 0;
    int *res = twoSum(arr, 3, 7, &returnSize);

    if (res)
    {
        printf("Indices: %d, %d\n", res[0], res[1]);
        free(res);
    }
    else
    {
        printf("No pair found.\n");
    }
}