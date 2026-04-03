#include <stdio.h>
#include <cstdlib>
union Endianness {
    int num;
    char bytes[sizeof(num)];
};
int main() {
    union Endianness Endian;
    Endian.num = 1;
        if (Endian.bytes[0] == 1) {
        printf("Little endian");
    } else {
        printf("Big Endian");
    }
    return 0;
}