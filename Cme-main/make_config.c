// make_config.c
#include <stdio.h>
#include <stdint.h>
#include <string.h>

typedef struct {
    int32_t a;
    char    str[16];
} Config;

int main(void)
{
    Config cfg;
    cfg.a = 10;                    // your "int a = 10;"
    strcpy(cfg.str, "babu");       // your 'str = "babu"'

    FILE *f = fopen("config.bin", "wb");
    if (!f) {
        perror("fopen");
        return 1;
    }
    fwrite(&cfg, sizeof(cfg), 1, f);
    fclose(f);
    return 0;
}
