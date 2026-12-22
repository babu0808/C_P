// #include<stdio.h>
// int* plusOne(int* digits, int digitsSize, int* returnSize) {
//     digits[0] = 0;
// }
// int main()
// {

// int digits[] = {4,3,2,1};
// int *x = NULL;
//     plusOne(digits,4,x);
//     printf("%d ",digits[0]);
//     return 0;
// }

#include <stdio.h>
#include <stdint.h>

typedef struct {
    int32_t a;
    char    str[16];
} Config;

int* plusOne(int* digits, int digitsSize, int* returnSize) {
    digits[0] = 0;
    return digits;
}

int main(void)
{
    int digits[] = {4,3,2,1};
    int *x = NULL;

    plusOne(digits, 4, x);
    printf("digits[0] = %d\n", digits[0]);

    // Read binary data from config.bin
    FILE *f = fopen("config.bin", "rb");
    if (!f) {
        perror("fopen");
        return 1;
    }

    Config cfg;
    if (fread(&cfg, sizeof(cfg), 1, f) != 1) {
        printf("Error reading config.bin\n");
        fclose(f);
        return 1;
    }
    fclose(f);

    // Use the values from the binary file
    printf("a   = %d\n", cfg.a);
    printf("str = %s\n", cfg.str);

    return 0;
}
