#include <stdio.h>

int main()
{
    int arr[] = {0,1,2,3,4,5,6,7,7,88}; 

    int l = 0, r = 9,i = 0;

    int freq[100] = {0};
    for(int i=0;i<10;i++)
    {
        freq[arr[i]]++;
    }
    for(int i=0;i<100;i++)
    {
        if(freq[i] > 1)
            printf("\n%d\n",i);
    }
}