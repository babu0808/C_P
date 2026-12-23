#include <iostream>

void insertionSort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;

        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];    //move the small elements than key to the left side of key
            j--;                    //and check if any small element is present in the left side of key or not
        }
        arr[j + 1] = key;           
    }
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        std::cout << arr[i] << (i + 1 < n ? " " : "");
    }
    std::cout << "\n";
}

int main() {
    int arr[] = {12, 11, 13, 5, 6};
    int n = sizeof(arr) / sizeof(arr[0]);

    std::cout << "Before: ";
    printArray(arr, n);

    insertionSort(arr, n);

    std::cout << "After:  ";
    printArray(arr, n);

    return 0;
}


/*

Time Complexity: O(n^2) in the worst case, O(n) in the best case (already sorted).
Space Complexity: O(1) as it is an in-place sorting algorithm.
*/