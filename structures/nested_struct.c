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

nested_struct NS = {.c = 10,
                    .smallStruct.a = 50,
                    .smallStruct.b = 100};
    printf("%d\n",NS.c);

    printf("%d\n",NS.smallStruct.a);
    printf("%d\n",NS.smallStruct.b);

    
}