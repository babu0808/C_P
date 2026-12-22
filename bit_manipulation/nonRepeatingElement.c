#include <stdio.h>
#include <stddef.h> // Required for size_t
//this solution works for only one non-repeating element
// in the array and only when any element is repeated even number of times

int main() {
    int arr[] = {4, 1, 2, 1, 2,1,1};
    size_t n = sizeof(arr) / sizeof(arr[0]);
    int singleElement = 0;

    for (size_t i = 0; i < n; i++) {
        singleElement ^= arr[i];
    }

    printf("%d\n", singleElement);
    return 0;
}
