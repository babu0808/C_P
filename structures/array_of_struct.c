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

nested_struct arrStruc[10] = {{.c = 10,         //This is an array of 10 struct objects.
                    .smallStruct.a = 50,
                    .smallStruct.b = 100},
                    
                    {.c = 10,
                    .smallStruct.a = 50,
                    .smallStruct.b = 100},
                    
                    {.c = 10,
                    .smallStruct.a = 50,
                    .smallStruct.b = 100},
                    
                    {.c = 10,
                    .smallStruct.a = 50,
                    .smallStruct.b = 100}};

                    printf("%d",arrStruc[2].c);

    return 0;
}