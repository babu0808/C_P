#include <stdio.h>
int searchInsert(int* nums, int numsSize, int target) {
    for (int i = 0; i < numsSize; i++) {
        if (nums[i] >= target)
            return i;
    }
    return numsSize;
}
int main()
{
    int nums[] = {1,3,5,6,7};
     int target = 2;
    int k = 0;
    k = searchInsert(nums,sizeof(nums),target);
    printf("insert position is %d\n ", k);

    return 0;
    
}