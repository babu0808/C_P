#include <stdio.h>

//a pointer to an array of 10 integers(means array of 10 int elements) initilly, as a base address
// can incrementing index can access to next row
// To access the 4th array (index 3):
// a + 3 points to the start of that 4th array
// *(a + 3) is the 4th array itself
// (*(a + 3))[j] is the specific element in that array

//can contain n rows
int (*a)[10]; 

int main()
{
    int arr[][10] = {{1,2,3,4,5,6},{1,2,4,4,5,6},{1,2,3,4,5,6}};
    a = &arr[0];
 for(int i=0;i<3;i++)       //
 {
    for(int j=0;j < 6;j++)
    {
        printf("%d, ",(*(a + i))[j]);
    }
    printf("\n");
 }
}