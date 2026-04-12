#include <stdio.h>
#include <string.h>
typedef struct {
    int Intelement;
    char CharElement;
    char CharString[10];
} SimpleStruct;

int main()
{
    SimpleStruct SS = {100, 'b',"babumalaga"};
    SimpleStruct SSCopy = SS;
    SSCopy.CharElement = 'L';

    // printf("%s",SSCopy.CharString);
    if(sizeof(SS) == sizeof(SSCopy))                  //for size comparison
    {       
        printf("True\n");
    }
    if(0 == memcmp(&SS,&SSCopy, sizeof(SS)))        //for data comparison
    {
        printf("True\n");
    }
    else{
        printf("False");
    }

    return 0;
}