#include <stdio.h>
int cmpStrings(char *src, char *dest)
{
    while(src && dest)
    {
        if(*src != *dest){return -1;}{src++;dest++;}
            
    }
    return 0;
}
int main()
{
char *src = "babu";
char *dest = "babu";
if(0 == (cmpStrings(src,dest)))
{
printf("They are equal\n");
}
else{
    printf("They are not equal\n");
}


    return 0;
}