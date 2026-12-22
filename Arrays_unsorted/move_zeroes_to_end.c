#include <stdio.h>
void moveZeroesToEnd(int *InputArr,int length)
{
    int prevIdx = 0;
    for(int pos=0;pos != length;pos++)
    {
        if(InputArr[pos] != 0)
        {
            InputArr[prevIdx++] = InputArr[pos];
        }
    }
    while(prevIdx < length)
    {
        InputArr[++prevIdx] = 0;
    }
}
int main()
{
    int myArray[] = {0x01,0x02,0x03,0x04,0x00,0x05,0x0,0x0,0x0,0x08};
    moveZeroesToEnd(myArray, sizeof(myArray) / sizeof(myArray[0]));
    for(int pos = 0;pos != sizeof(myArray) / sizeof(myArray[0]);pos++)
    {
        printf("%d ",myArray[pos]);
    }


}