#include <stdio.h>
// #pragma pack(1)     //enable packing so that no padding added by the compiler just the restircted allocation
#pragma pack(1)         //tell the compiler to restrict the packing
struct B {
    int i;
    char c;
};      //we expect the padding is 5 but it's 8 because

/*
Padding is added to struct B { int i; char c; } because compilers align data 
based on the largest member (int, typically 4 bytes) for faster CPU access, 
not just the individual member size. Although char is one byte, 3 bytes of padding are added after it to ensure the total structure size is a multiple of 4, allowing arrays of this struct to keep all int members aligned
i → 4 bytes
c → 1 byte
padding → 3 bytes (for alignment of struct)
Total = 8 bytes
*/

struct C {
    int i;
    char c1;
    char c2;
    
};
// c1 → 1
// c2 → 1
// padding → 2
// i → 4
// Total = 8 bytes

struct D {
    char c;
    double d;
    int i;
    

};

// 👉 Assume:

// char = 1
// double = 8 (aligned to 8)
// int = 4
// c → 1
// padding → 7
// d → 8
// i → 4
// padding → 4 (struct alignment to 8)
// Total = 24 bytes
int main()
{

struct B BB;
struct C CC;
struct D DD;

printf("%zu %zu %zu",sizeof(BB),sizeof(CC),sizeof(DD));
}