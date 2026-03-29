#include <stdio.h>

void copyStrings(char *src,char *dest)
{
    while(*src)
    {
        *dest++ = *src++;
    }
    *dest = '\0';
}
int main()
{
char src[] = "babum";
char dest[] = "";
printf("%s ",dest);
copyStrings(src,dest);
printf("After performing copy\n");
printf("%s ",dest);

}