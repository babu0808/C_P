#include <stdio.h>

int main()
{
    int myArr[] = {1, 2, 3, 4, 5};
    for (int pos = 1; pos < 5; pos++)
    {
        if (myArr[pos] < myArr[pos - 1])
        {
            printf("Not a sorted array\n");
            break;
        }
    }
    printf("Sorted array\n");
    return 0;
}