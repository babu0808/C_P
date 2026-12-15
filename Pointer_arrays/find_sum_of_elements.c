/*
int arr[5] = {10, 20, 30, 40, 50};
write a function to compute the sum of its elements using pointer arithmetic.
*/
#define FOLLOWONE 0

#if FOLLOWONE
#include <stdio.h>

int main()
{
int arr[5] = {10, 20, 30, 40, 50};
    int *ptr = arr;
    int sum = 0;
    for(int i=0;i<5;i++)
    {
        sum += *ptr++;
    }
    printf("%d",sum);

    return 0;
}
#else

// or 

#include <stdio.h>

int computeSum(int *ptr, int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += *(ptr + i); // Using pointer arithmetic to access elements
    }
    return sum;
}

int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    int total = computeSum(arr, 5);
    printf("Sum: %d\n", total);
    return 0;
}

#endif