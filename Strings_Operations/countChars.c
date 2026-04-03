#include <stdio.h>
void count_chars(char *str)
{
    int count[256] = {0};

    for(int i = 0; str[i]; i++)
        count[str[i]]++;

    for(int i = 0; i < 256; i++)
        if(count[i])
            printf("%c = %d\n", i, count[i]);
}
int main()
{   
    char *str = "abcdefghijklm";
    count_chars(str);

    return 0;
}