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
    nested_struct C = {1,{1,'a'}};
    nested_struct D = {1,{1,'a'}};
    nested_struct E = {1,{1,'a'}};
    nested_struct F = {1,{1,'a'}};
    nested_struct G = {1,{1,'a'}};nested_struct I = {1,{1,'a'}};
    nested_struct H = {1,{1,'a'}};nested_struct J = {1,{1,'a'}};
nested_struct *arrStruc = &A;           //This is an pointer to a structure

printf("%c\n",arrStruc->smallStruct.b);

arrStruc->smallStruct.b = 'L';      //works as pass by reference
printf("%c\n",arrStruc->smallStruct.b);


printf("%c\n",A.smallStruct.b);         //original value changed
   
    return 0;
}