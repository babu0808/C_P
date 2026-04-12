/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/
#include <stdio.h>
#include <string.h>

int (*A)[10];   //is a pointer that can hold an array of pointers, where each pointer is pointing 
//to an array of 10 integers
//the column bounds are important, you can even put the rows as empty 
//while declaring, but column is important as the compiler shall know 
//till where it can run.

// You can keep going forever. The rule is: The pointer needs to know every dimension except the first one.
// To point to arr[A][B], use int (*p)[B]
// To point to arr[A][B][C], use int (*p)[B][C]
// To point to arr[A][B][C][D], use int (*p)[B][C][D]
////can contain n rows
int main()
{
   //for example
   int myArray[][10] = {{1,2,3,4,5},{1,2,3,4,5},{1,2,3,4,5},
                        {1,2,3,4,5},{1,2,3,4,5},{1,2,3,4,5},
                        {1,2,3,4,5},{1,2,3,4,5},{1,2,3,4,5},
                       {1,2,3,4,5}
                        };
                        
    // A = &myArray[0]; // is fine
    A = myArray;
    
    for(int i=0;i<10;i++)
    {
        for(int j=0;j<10;j++){
            printf("%d, ",A[i][j]); //or (*(A + i)[j]); //remember * inside () (*a)
        }
        printf("\n");
    }
   
   
   
    return 0;
}