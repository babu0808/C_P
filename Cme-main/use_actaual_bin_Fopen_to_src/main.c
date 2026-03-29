#include <stdio.h>
#include <stdint.h>

typedef struct {
    int32_t a;
    char    str[16];
    int16_t b;
} Config;

// C names (no underscore)
extern const unsigned char binary_config_start;
extern const unsigned char binary_config_end;

int main(void)
{
    const unsigned char *start = &binary_config_start;
    const unsigned char *end   = &binary_config_end;

    size_t len = (size_t)(end - start);
    printf("Raw config size = %zu bytes\n", len);

    // Interpret embedded bytes as our Config struct
    const Config *cfg = (const Config *)start;

    printf("a   = %d\n", cfg->a);
    printf("str = %s\n", cfg->str);
    printf("b is %d",cfg->b);

    return 0;
}
