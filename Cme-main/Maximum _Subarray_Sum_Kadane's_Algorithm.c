#include <stdio.h>

int main()
{
    int arr[] = [2, 3, -8, 7, -1, 2, 3];
    int n = sizeof(arr) / sizeof(arr[0]);

    int max_so_far = arr[0];
    for(int i = 0;i<n;i++)
    {
        for(int j = i+1;j<n;j++)
        {
            int curSUm = arr[j];
            if(curSUm > max_so_far)
            {
                max_so_far = curSUm;
            }
        }
    }
    printf("Maximum Subarray Sum is %d",max_so_far);
}