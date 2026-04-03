#include <stdio.h>
int findSingleNonRepeatElement(int *arr, int size)
{
    int XorElem = 0;
    for(int i=0;i<size;i++)
    {
        XorElem ^= arr[i];
    }
    return XorElem;
}
int main()
{
    int arr[] = {1,2,3,2,1,5,6,7,7,9};
    int NonRepeatingElement = findSingleNonRepeatElement(arr,sizeof(arr)/sizeof(arr[0]));
    printf("%d",NonRepeatingElement);
}