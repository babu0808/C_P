/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/
//Implement string copying without using strcpy().
//Source = "Embedded C"
//Destination = "Embedded C"
#include <stdio.h>
#include <string.h>

void custom_strcpy(char *dest, char*src,int len){
    while(len--)
    {
        *dest++ = *src++;
    }
    *dest = '\0';
}
int main()
{
    char Srcstr[] = "Embedded C";
    char Deststr[] = "";
    
    printf("%s\n",Srcstr);
    
    custom_strcpy(Deststr,Srcstr,strlen(Srcstr));
    printf("%s\n",Deststr);

    return 0;
}