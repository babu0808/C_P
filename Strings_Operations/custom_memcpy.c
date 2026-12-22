/*Void is mandatory here as it helps in returning a pointer to the destination
iirespectice of the input type
if u choose to give any data type, then it wont work for another types*/
#include <stdio.h>
#include <stdint.h>
size_t my_strlen(const char *s) {
    const char *p = s;
    while (*p != '\0') {
        p++;
    }
    return (size_t)(p - s); //p is an anddress , we're returning the difference
    
}
void *my_memcpy(void *d, const void *s, size_t n)
{
    uint8_t *dest = (uint8_t *)d;
    const uint8_t *src = (const uint8_t *)s;
    while(n--)
    {
        *dest++ = *src++;   
    }
     return dest; //optional depends, can be used or not
}
int main()
{
//    const  char str1[] = "bello, World!";
//     char str2[20];
int src[] = {1,2,3,4,5};
    int dest[5] = {0};
    // Copying str1 to str2 using my_memcpy
    //sizeof(src) is used to copy the entire array, including the null terminator
    my_memcpy(dest, src, sizeof(src)); // +1 to include the null terminator

    printf("Copied array: ");
    for(int i = 0; i < 5; i++) {
        printf("%d ", dest[i]);
    }
    printf("\n");

    return 0;
}


/*
#include <stdio.h>
#include <stdint.h>

void *custom_memcpy(void *dest, const void *src, size_t n)
{
    uint8_t *d = (uint8_t *)dest;
    const uint8_t *s = (const uint8_t *)src;

    void *original_dest = dest; //for copying bytes

    while(n--)
    {
        *d++ = *s++;
    }

    return original_dest;
}

int main(void)
{
    int arrsrc[] = {10, 20, 30, 40, 50};
    int arrdest[5] = {0};

    size_t len = sizeof(arrsrc);    //sizeof for copying bytes

    custom_memcpy(arrdest, arrsrc, len);

    for(int i = 0; i < 5; i++)
    {
        printf("%d ", arrdest[i]);
    }

    return 0;
}
*/