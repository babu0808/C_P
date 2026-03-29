    #include <stdio.h>
    int cmpStrings(char *src, char *dest)
    {
        while (*src == *dest && *src != '\0') {
        src++;
        dest++;
        }
        return *src - *dest;
    }
    int main()
    {
    char src[] = "babumalagaveli";
    char dest[] = "babumalagaveli";
    if(0 == cmpStrings(src,dest))
    {
    printf("They are equal\n");
    }
    else{
        printf("They are not equal\n");
    }


        return 0;
    }