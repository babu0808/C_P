/*
find the number of elements between the ptrs 
*/
#include <stdio.h>
w
int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int *ptr1 = &arr[1];
    int *ptr2 = &arr[4];

    // Calculate the number of elements between ptr1 and ptr2
    int difference = ptr2 - ptr1;

    printf("Number of elements between ptr1 and ptr2: %d\n", difference);

    return 0;
}