#include <stdio.h>
int findSingleNonRepeatElement(int *arr, int size)
{
    int XorElem = 0;
    printf("size is %d\n",size);
    for(int i=0;i<size;i++)
    {
        XorElem ^= arr[i];      // XORing all elements in the array. Duplicate elements will cancel each other out, leaving only the non-repeating element.
        printf("After processing element %d, XorElem is %d\n", arr[i], XorElem);
    }
    return XorElem;
}
int main()
{
    int arr[] = {1,2,3,2,1,5,6,7,7,9};
    int NonRepeatingElement = findSingleNonRepeatElement(arr,sizeof(arr)/sizeof(arr[0]));
    printf("%d",NonRepeatingElement);
}