#include <stdio.h>
#include <stdint.h>

extern const unsigned char binary_data_start;
extern const unsigned char binary_data_end;

int main(void)
{
    const unsigned char *start = &binary_data_start;
    const unsigned char *end   = &binary_data_end;

    size_t len = (size_t)(end - start);

    printf("Data length = %zu\n", len);
    printf("Data as text: ");
    for (size_t i = 0; i < len; ++i) {
        putchar(start[i]);
    }
    putchar('\n');

    return 0;
}
