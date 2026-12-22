#include <stdio.h>
#include <stdlib.h>

int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    // Allocate space for 2 integers (indices)
    int *returnarr = (int *)malloc(2 * sizeof(int));
    *returnSize = 0; // Initialize returnSize to 0

    // Loop through the array to find two numbers that sum to the target
    for (int i = 0; i < numsSize; i++) {
        for (int j = i + 1; j < numsSize; j++) {
            if (nums[i] + nums[j] == target) {
                returnarr[0] = i; // Store first index
                returnarr[1] = j; // Store second index
                *returnSize = 2;  // Set return size to 2
                return returnarr; // Return the solution
            }
        }
    }

    // If no solution found, free the memory and return NULL
    free(returnarr);
    return NULL;
}

int main() {
    // int nums[4] = {2,7,11,15};
    int nums[4] = {11,12,13,14};
    int size;

    // printf("Enter the size of the array: ");
    // scanf("%d", &size);

    // // Allocate memory for the array dynamically
    // nums = (int *)malloc(size * sizeof(int));

    // printf("Enter the elements of the array:\n");
    // for (int i = 0; i < size; i++) {
    //     scanf("%d", &nums[i]); // Store user input
    // }

    // int target = 9;
    int target = 23;
    // printf("Enter the target: ");
    // scanf("%d", &target);

    int retSize;
    int* result = twoSum(nums, size, target, &retSize);

    if (result != NULL) {
        printf("Indices: ");
        for (int i = 0; i < retSize; i++) {
            printf("%d ", result[i]);
        }
        printf("\n");
        free(result); // Free allocated memory
    } else {
        printf("No solution found.\n");
    }

    // free(nums); // Free allocated memory
    return 0;
}

// #include <stdio.h>
// #include <stdlib.h>

// // Helper function to find n-sum combinations recursively
// void nSumHelper(int* nums, int numsSize, int target, int n, 
//                 int* tempArr, int tempSize, int** result, int* resultCount) {
//     if (n == 0 && target == 0) {
//         // Found a valid combination, store it in the result array
//         result[*resultCount] = (int*)malloc(tempSize * sizeof(int));
//         for (int i = 0; i < tempSize; i++) {
//             result[*resultCount][i] = tempArr[i];
//         }
//         (*resultCount)++;
//         return;
//     }

//     if (n == 0 || numsSize == 0) return;  // No valid combination found

//     for (int i = 0; i < numsSize; i++) {
//         // Add the current number to the temp array
//         tempArr[tempSize] = nums[i];

//         // Recursively search for the remaining sum with the reduced array
//         nSumHelper(nums + i + 1, numsSize - i - 1, target - nums[i], 
//                    n - 1, tempArr, tempSize + 1, result, resultCount);
//     }
// }

// // Main function to find all n-sum combinations for varying n
// int** nSum(int* nums, int numsSize, int target, int* returnSize) {
//     int maxN = numsSize; // Maximum number of elements to consider
//     int** result = (int**)malloc(100 * sizeof(int*)); // Allocate space for results
//     *returnSize = 0; // Initialize return size

//     for (int n = 2; n <= maxN; n++) { // Loop for n from 2 to numsSize
//         int* tempArr = (int*)malloc(n * sizeof(int)); // Temporary array for storing combinations
//         nSumHelper(nums, numsSize, target, n, tempArr, 0, result, returnSize);
//         free(tempArr); // Free temporary array after each n iteration
//     }

//     return result; // Return all results
// }

// int main() {
//     int size, target;

//     // Input: size of the array
//     printf("Enter the size of the array: ");
//     scanf("%d", &size);

//     // Allocate memory for the input array
//     int* nums = (int*)malloc(size * sizeof(int));

//     // Input: elements of the array
//     printf("Enter the elements of the array:\n");
//     for (int i = 0; i < size; i++) {
//         scanf("%d", &nums[i]);
//     }

//     // Input: target sum
//     printf("Enter the target sum: ");
//     scanf("%d", &target);

//     // Get the results
//     int retSize;
//     int** result = nSum(nums, size, target, &retSize);

//     // Print the results
//     if (retSize > 0) {
//         printf("Solutions:\n");
//         for (int i = 0; i < retSize; i++) {
//             for (int j = 0; j < size; j++) {
//                 printf("%d ", result[i][j]);
//             }
//             printf("\n");
//             free(result[i]);  // Free each result row
//         }
//     } else {
//         printf("No solution found.\n");
//     }

//     // Free the allocated memory
//     free(result);
//     free(nums);

//     return 0;
// }
