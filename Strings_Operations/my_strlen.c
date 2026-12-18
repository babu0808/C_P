
#include <stdio.h>
size_t my_strlen(const char *s) {
    const char *p = s;
    while (*p != '\0') {
        p++;
    }
    return (size_t)(p - s); //p is an anddress , we're returning the difference
    
}
int main()
{
    printf("%d", my_strlen("Hello World"));

    return 0;
}
