#include <stdio.h>
#include <stdlib.h>

void findDuplicatesHashing(int arr[], int n) {
    // 1. Find the maximum value to size the hash array dynamically
    int max = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > max) max = arr[i];
    }

    // 2. Allocate and zero-initialize the hash table
    int *hash = (int *)calloc(max + 1, sizeof(int)); //because we are using the values of the array as indices, we need to allocate an array of size max + 1 to accommodate all possible values. calloc initializes all elements to zero.
    if (hash == NULL) return;

    printf("Duplicates (Hashing): ");
    for (int i = 0; i < n; i++) {
        // If count becomes 1 (meaning we saw it once before), print it
        if (hash[arr[i]] == 1) {
            printf("%d ", arr[i]);
        }
        hash[arr[i]]++;
    }
    printf("\n");
    printf("all emements freq:\n");
    for (int i = 0; i < n; i++) {
            printf("%d %d\n", hash[arr[i]], arr[i]);
    }
    printf("\n");

    free(hash);
}

int main() {
    int arr[] = {4, 2, 7, 4, 8, 2, 2, 9};
    int n = sizeof(arr) / sizeof(arr[0]);

    findDuplicatesHashing(arr, n); // Output: 4 2
    return 0;
}



/*
While finding max makes this approach fast (\(O(n)\) time), it has two major drawbacks:
1. Negative numbers: C arrays cannot have negative indices (e.g., hash[-5] will crash or corrupt memory).
2. Large numbers: If your array is {1, 2, 1000000000}, max will be 1 billion, causing calloc to try allocating ~4 GB of RAM just to store 3 numbers.

solution for merory tight is using nested loops to find duplicates in O(n^2) time, which is inefficient for large arrays. If your array contains integers within a known, reasonable range (e.g., 0 to 1000), you can use a simple frequency array as a hash table to track seen elements in O(n) time.
If your array contains integers within a known, reasonable range (e.g., 0 to 1000), you can use a simple frequency array as a hash table to track seen elements in O(n) time.*/

