#include <stdio.h>
void reverse(int arr[], int n);
void reverse(int arr[], int n)
{
    if (n <= 1)
        return; // Base case: if the array has 0 or 1 element, it's already reversed
    int *left = arr;
    int *right = arr + n - 1;
    while (left < right)
    {
        int temp = *left;
        *left = *right;
        *right = temp;
        left++;
        right--;
    }
}

int main()
{
    int myArray[] = {1, 2, 3, 4, 5};
    int i = 0;
    while (i < 5)
    {
        printf("%d", myArray[i]);
        i++;
    }
    i = 0;
    reverse(myArray, 5);
    printf("\n");
    while (i < 5)
    {
        printf("%d", myArray[i]);
        i++;
    }
    return 0;
}