#include <stdio.h>
#include <stdint.h>
#include <string.h>

typedef struct {
    int32_t a;
    char    str[16];
    int16_t b;
} Config;

int main(void)
{
    Config cfg;
    cfg.a = 11;
    cfg.b = 22;
    memset(cfg.str, 0, sizeof(cfg.str));
    strcpy(cfg.str, "babu");  // "babu\0" + padding

    FILE *f = fopen("config.bin", "wb");
    if (!f) {
        perror("fopen");
        return 1;
    }

    fwrite(&cfg, sizeof(cfg), 1, f);
    fclose(f);

    return 0;
}
