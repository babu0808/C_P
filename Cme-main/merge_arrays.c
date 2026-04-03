#include <stdio.h>

void merge(int* nums1, int nums1Size, int m, int* nums2, int nums2Size, int n) {
    // printf("%d ",nums1[m-1]);
    for(int i = 0 ;i<nums2Size;i++)
    {
        nums1[m++] = nums2[i];
    }
    // Bubble sort
    for (int i = 0; i < m - 1; i++) {       //sort
        for (int j = 0; j < m - i - 1; j++) {
            if (nums1[j] > nums1[j + 1]) {
                // Swap
                int temp = nums1[j];
                nums1[j] = nums1[j + 1];
                nums1[j + 1] = temp;
            }
        }
    }
}

int main() {
    int nums1[] = {1, 2, 3, 0, 0, 0};
    int m = 3;
    int nums2[] = {2, 5, 6};
    int n = 3;

    merge(nums1, sizeof(nums1)/sizeof(nums1[0]), m, nums2, sizeof(nums2)/sizeof(nums2[0]), n);

    for (int i = 0; i < m + n; i++) {
        printf("%d ", nums1[i]);
    }

    return 0;
}
