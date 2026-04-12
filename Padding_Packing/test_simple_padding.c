#include <stdio.h>
typedef struct 
{
    char CharElement;
    short int ShortEL;
    char CharElement2;
    int IntElement;
    float FloatElement;
    double DoubleElement;
}paddingStruct;

int main()
{
    paddingStruct testStruct;
    printf("%zu\n",sizeof(testStruct));
}