    // Input: nums1 = [1,2,3,0,0,0], m = 3, nums2 = [2,5,6], n = 3
    // Output: [1,2,2,3,5,6]
    // Explanation: The arrays we are merging are [1,2,3] and [2,5,6].
    // The result of the merge is [1,2,2,3,5,6] with the underlined elements coming from nums1.

    #include <stdio.h>
    void merge(int* nums1, int nums1Size, int m, int* nums2, int nums2Size, int n) {
        int temp[m] = {0};
        int i=0,j=0,k=0;
        for(int pos = 0;pos<m;pos++)
        {
            temp[pos] = nums1[pos];
        }
        while(i< m && j < n)
        {
            if(temp[i] <= nums2[j])
            {
                nums1[k++] = temp[i++];
            }
            else{
                nums1[k++] = nums2[j++];
            }
        }
        while(i<n)
            nums1[k++] = temp[i++];
        while(j <m)
            nums1[k++] = nums2[j++];
    }
    int main()
    {
    int array1[] = {1,2,3,0,0,0};
    int array2[] = {2,5,6};

    merge(array1,6,3,array2,3,3);
    for(int i=0;i< 6;i++)
    {
        printf("%d ",array1[i]);
    }

    }