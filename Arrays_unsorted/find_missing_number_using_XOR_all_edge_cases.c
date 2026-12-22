//best solution whether 0 present or not in the array and also works for negative numbers as well.
#include <limits.h>
#include <stdbool.h>
#include <stdio.h>

// Internal worker function
bool find_missing_impl(const int *arr, size_t n, int *missing) {
    if (arr == NULL || missing == NULL || n < 2) {
        return false; // Need at least 2 elements to infer a missing interior number
    }

    int min_val = arr[0];
    int max_val = arr[0];
    
    for (size_t i = 1; i < n; i++) {
        if (arr[i] < min_val) min_val = arr[i];
        if (arr[i] > max_val) max_val = arr[i];
    }
    // printf("mimvalue is %d and maxvalue is %d\n",min_val,max_val);

    // Full contiguous range [min_val, max_val] has (max_val - min_val + 1) elements.
    // With 1 missing interior element, array length n must equal (max_val - min_val).
    long long span = (long long)max_val - (long long)min_val;
    if (span != (long long)n) {
        return false; // Fails if 0 missing, >1 missing, or duplicates exist
    }

    unsigned int xor_all = 0U;
    for (long long v = min_val; v <= max_val; v++) {
        xor_all ^= (unsigned int)v;
    }

    unsigned int xor_arr = 0U;
    for (size_t i = 0; i < n; i++) {
        xor_arr ^= (unsigned int)arr[i];
    }

    *missing = (int)(xor_all ^ xor_arr);
    return true;
}

// Single-argument macro wrapper for stack-allocated arrays
#define FIND_MISSING(arr, out_ptr) \
    find_missing_impl((arr), sizeof(arr) / sizeof((arr)[0]), (out_ptr))

int main(void) {
    int missing = 0;

    int a[] = {3, 0, 1, 5, 4}; // 0-indexed, missing 2
    if (FIND_MISSING(a, &missing)) {
        printf("Array a missing: %d\n", missing);
    }

    int b[] = {1, 2, 3, 4, 5, 6, 8, 9}; // 1-indexed, missing 7
    if (FIND_MISSING(b, &missing)) {
        printf("Array b missing: %d\n", missing);
    }

    int c[] = {-4, -2, -1, 0}; // Negative range, missing -3
    if (FIND_MISSING(c, &missing)) {
        printf("Array c missing: %d\n", missing);
    }

    int invalid[] = {1, 2, 3}; // No interior gap (ambiguous 0 vs 4)
    if (!FIND_MISSING(invalid, &missing)) {
        printf("Array invalid: rejected (no interior missing number)\n");
    }

    return 0;
}


/*

Step-by-Step Math

1. Count total integers in a complete range:
In any contiguous range [min_val, max_val], the total number of integers (inclusive) is:
\(\text{Total\ numbers}=\text{max\_val}-\text{min\_val}+1\)
(For example, from 1 to 5, there are 5 - 1 + 1 = 5 numbers: 1, 2, 3, 4, 5.)
2. Subtract the 1 missing number:
If the array holds all those numbers except one, its length n must be:
\(n=(\text{max\_val}-\text{min\_val}+1)-1=\text{max\_val}-\text{min\_val}\)
3. Compare span to n:
Setting span = max_val - min_val, the condition span == n holds if and only if there is exactly 1 missing slot between min_val and max_val.

How Different In

*/