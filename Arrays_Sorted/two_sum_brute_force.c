// Input: nums = [2,7,11,15], target = 9
// Output: [0,1]
// Explanation: Because nums[0] + nums[1] == 9, we return [0, 1].

#include <stdio.h>
#include <stdlib.h>
int *twoSum(int *nums, int numsSize, int target, int *returnSize)
{
    for (int pos = 0; pos < numsSize - 1; pos++)
    {
        for (int iter = pos + 1; iter < numsSize; iter++)
        {
            if (nums[pos] + nums[iter] == target)
            {
                int *retArray = (int *)malloc(2 * 4);
                retArray[0] = pos;
                retArray[1] = iter;
                *returnSize = 2;
                return retArray;
            }
        }
        *returnSize = 0;
        return 0;
    }
}
int main()
{
    int nums[] = {2, 7, 11, 15};
    int target = 13;
    int returnSize = 0;
    int *ptr = twoSum(nums, 4, 9, &returnSize);
    if (ptr)
    {
        for (int i = 0; i < returnSize; i++)
        {
            printf("%d ", *(ptr + i));       // print indices
            printf("%d ", nums[*(ptr + i)]); // print values
        }
        free(ptr); // Don't forget to free malloc'd memory!   return 0;
    }
}