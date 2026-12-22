//Normal packing(1) is to avoid padding
//No packing is automatically compiler places the members at multiple of 4
//packing(2) to restict the offset of data members to multiple of 2
// (to align to 2-byte boundary)
// 👉 int is normally 4-aligned, but now forced to 2-aligned


#include <stdio.h>

#pragma pack(1)    //5     //1 char + 4 int
// #pragma pack(2)         //1 char +1 padding + 4 int
//no pragma pack        // 1 char + 3 padding + 4 int
struct A {
    char c;
    int i;
};

#pragma pack(2)     //5     //1 char + 8 double
// #pragma pack(2)         //1 char +1 padding + 8 double
//no pragma pack        // 1 char + 7 padding + 8 double
struct B {
    char c;
    double d;
};

int main()
{

     struct A a;
    printf("%zu\n",sizeof(a));

    struct B b;
    printf("%zu\n",sizeof(b));
    return 0;
}



// pack(1) → fully packed, no padding
// pack(2) → alignment restricted to 2 bytes
// pack(3) → non-standard, unreliable, avoid in production