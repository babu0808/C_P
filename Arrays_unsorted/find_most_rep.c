#include <stdio.h>

int* majorityElement(int arr[], int n) {
    int count = 0, candidate;
    static int finalarray[2] = {0};
    for (int i = 0; i < n; i++) {
        if (count == 0)
            candidate = arr[i];

        // count += (arr[i] == candidate) ? 1 : -1;
        if(arr[i] == candidate)
        {
            count += 1;
        }
        else 
        {
            count -= 1;
        }
    }

    finalarray[0] = count;
    finalarray[1] = candidate;

    return finalarray;;
}
int main()
{
    int arr[] = {0,1,2,3,7,4,5,6,7,7,88}; 

    int l = 0, r = 9,i = 0;
    int element = 0;
    int count = 0;

    int freq[100] = {0};
    for(int i=0;i<10;i++)
    {
        freq[arr[i]]++;
        // printf("%d\n",freq[arr[i]]);
    }
    printf("\n\n\n");
    for(int i=0;i<100;i++)
    {
        // printf("%d\n",freq[i]);
        // printf("%d ",i);
        if(freq[i] > count ){
            
            count = freq[i];      
            element = i;
        }

    }
    printf("count is %d\n",count);
    printf("element is %d",element);

    int *majorityELement = majorityElement(arr,10);
    printf(" count of majority ele %d\n",majorityELement[0]);
     printf(" and the majprity element is %d\n",majorityELement[1]);


}
