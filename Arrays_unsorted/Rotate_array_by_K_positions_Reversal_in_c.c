
//Rotate_array_by_K_positions_Reversal_in_c

#include <stdio.h>

// Helper function to reverse a portion of the array
void reverse(int arr[], int start, int end) {
    while (start < end) {
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }
}

// Function to rotate array to the right by k positions
void rotateRight(int arr[], int n, int k) {
    if (n <= 1 || arr == NULL) return;  //for NULL arr and single/negative lengths
    k = ((k % n)+n)%n; // Handle cases where k >= n and negative values
    if (k == 0) return;

    reverse(arr, 0, n - 1); // Step 1: Reverse the whole array
    reverse(arr, 0, k - 1); // Step 2: Reverse the first k elements
    reverse(arr, k, n - 1); // Step 3: Reverse the remaining elements
}

int main() {
    int arr[] = {1, 2, 3, 4, 5, 6, 7};
    int n = sizeof(arr) / sizeof(arr[0]);
    int k = 3;

    rotateRight(arr, n, k);

    printf("Rotated array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}


/*
You can rotate an array by K positions in C using the Reversal Algorithm, which runs in O(n) time and O(1) extra space.

How It Works (Right Rotation)

To rotate an array of size n to the right by k steps:
1. Normalize k using \(k = k \pmod n\) (in case k > n).
2. Reverse the entire array.
3. Reverse the first k elements (index 0 to k - 1).
4. Reverse the remaining n - k elements (index k to n - 1).

C Implementation

c
#include <stdio.h>

// Helper function to reverse a portion of the array
void reverse(int arr[], int start, int end) {
    while (start < end) {
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }
}

// Function to rotate array to the right by k positions
void rotateRight(int arr[], int n, int k) {
    if (n <= 1) return;
    k = k % n; // Handle cases where k >= n
    if (k == 0) return;

    reverse(arr, 0, n - 1); // Step 1: Reverse the whole array
    reverse(arr, 0, k - 1); // Step 2: Reverse the first k elements
    reverse(arr, k, n - 1); // Step 3: Reverse the remaining elements
}

int main() {
    int arr[] = {1, 2, 3, 4, 5, 6, 7};
    int n = sizeof(arr) / sizeof(arr[0]);
    int k = 3;

    rotateRight(arr, n, k);

    printf("Rotated array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}
Output:
text
Rotated array: 5 6 7 1 2 3 4

Rotating to the Left Instead

If you need a left rotation by k positions, change the order of the three reverse calls:
1. reverse(arr, 0, k - 1); (Reverse the first k elements)
2. reverse(arr, k, n - 1); (Reverse the remaining elements)
3. reverse(arr, 0, n - 1); (Reverse the entire array)


*/
