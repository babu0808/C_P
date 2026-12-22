#include <stdio.h>
typedef struct
{
    int a;
    char b;
}structA;

typedef struct 
{
    int c;
    structA smallStruct;
}nested_struct;

int main()
{
    nested_struct A = {1,{1,'a'}};
    nested_struct B = {1,{1,'a'}};


 nested_struct *arrStrucArray[10];      //This is an array of 10 pointers.


    arrStrucArray[0] = &A;
    arrStrucArray[1] = &B;
    arrStrucArray[2] = &A;
    arrStrucArray[3] = &A;
    printf("%d\n",arrStrucArray[1]->smallStruct.a);

printf("%c\n",A.smallStruct.b);   //this value gonna change     
arrStrucArray[0]->smallStruct.b = 'L';      //works as pass by reference
printf("%c\n",arrStrucArray[0]->smallStruct.b);


printf("%c\n",A.smallStruct.b);         //original value changed
   
    return 0;
}