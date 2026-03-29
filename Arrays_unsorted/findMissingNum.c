#include <stdio.h>
int findMissingNum(int *arr,int n)
{
    int xor1Num , xor2Num = 0;
    int i = 0;
    for( i=0;i<n;i++)
    {
        xor1Num ^= arr[i];
        xor2Num ^= i;
    }
    xor2Num ^= i;
    printf("%d\n",xor1Num);
    printf("%d\n",xor2Num);
    printf("%d\n",xor1Num ^ xor2Num);
    return xor1Num ^ xor2Num;
}
int main()
{
    int arr[] = {4, 1, 5, 2, 0};
    int missingNum = findMissingNum(arr,5);
    printf("MissingNum is %d\n", missingNum);

}