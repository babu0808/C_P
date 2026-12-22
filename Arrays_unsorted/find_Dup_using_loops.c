/*

Approach	Time Complexity	Space Complexity	Best Used When
Hashing
	O(n)	O(max_val)	Values are non-negative and within a small range (e.g., < 10^6).
Nested Loops
	O(n²)	O(1)	Arrays are small, memory is tight (embedded systems), or numbers are negative/huge.
*/
#include <stdio.h>
#include <stdbool.h>

void findDuplicatesNested(int arr[], int n) {
    printf("Duplicates (Nested Loops): \n");
    
    for (int i = 0; i < n - 1; i++) {
        bool alreadyPrinted = false;
        
        // Check if arr[i] appeared earlier so we don't print the same duplicate twice
        for (int k = 0; k < i; k++) {
            if (arr[k] == arr[i]) {
                alreadyPrinted = true;
                break;
            }
        }
        if (alreadyPrinted) continue;
        int count = 1; // Start count at 1 (for the current element arr[i])
        // Check if arr[i] appears again later in the array
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                printf("%d ", arr[i]);
                count++;
                break;
            }
        }
        if (count > 1) {
            printf("(appears %d times total, repeated %d extra time(s))\n", count, count - 1);
        }
    }
    printf("\n");
}

int main() {
    int arr[] = {4, 2, 7, 4, 8, 2, 2, 9};
    int n = sizeof(arr) / sizeof(arr[0]);

    findDuplicatesNested(arr, n); // Output: 4 2
    return 0;
}
