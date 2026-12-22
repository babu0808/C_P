#include <stdio.h>
int removeElement(int* nums, int numsSize, int val) {
    int i, j = 0;
    for (i = 0; i < numsSize; i++) {
        if (nums[i] != val) {
            nums[j++] = nums[i];
        }
    }
    return j; // <-- This should be outside the loop
}
int main() {
    int nums[] = {3, 2, 2, 3,5,7,8,9,9};
    int target = 2;
    int size = sizeof(nums) / sizeof(nums[0]);

    int newLength = removeElement(nums, size, target);

    printf("New length: %d\n", newLength);
    printf("Array after removing %d: ", target);
    for (int i = 0; i < newLength; i++) {
        printf("%d ", nums[i]);
    }
    printf("\n");

    return 0;
}
