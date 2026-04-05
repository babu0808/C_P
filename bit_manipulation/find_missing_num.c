// Toggle the i-th bit
#include <stdio.h>
int findMissingNum(int arr[], int len)
{
    int ArrElement = 0;
    int NormElement = 0;
    int element = 0;
    for( element=0;element < len;element++)
    {
        ArrElement ^= arr[element];
        NormElement ^= element ;
    }

    return ArrElement ^ NormElement;
}
int findMissingNumUnsorted(int arr[], int len)
{
    int ArrElement = 0;
    int element = 0;
    for( element=0;element < len;element++)
    {
        ArrElement ^= arr[element];
    }

    for(element = 1;element<len+1;element++)
        {ArrElement ^= element;}

    return ArrElement;
}


int main()
{
int arr[] = {0x01,0x03,0x04,0x05}; // {1, 3, 4, 5}
   int result = findMissingNum(arr,4);
   printf("%d is the missing number\n", result);   

   int arrUnsorted[] = {0x01,0x06,0x03,0x04,0x08,0x05}; // {1, 3, 4, 5}
    result = findMissingNumUnsorted(arrUnsorted,6);
   printf("%d is the missing number\n", result);

}