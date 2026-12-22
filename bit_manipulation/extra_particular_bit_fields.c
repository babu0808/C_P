

// Extract a Particular Bit Field

// Extracts len bits starting from position pos (from the right).
// • Formula: (n >> pos) & ((1 << len) - 1)
// • Input: n = 214 (11010110), pos = 2, len = 3
// • Output: 5 (101)
#include <stdio.h>

int main()
{
    // printf("Hello World");
    // n = 214 (11010110), pos = 2, len = 3
    int n = 214;
    int pos = 2;
    int len  = 3;
    int extractedField = (n >> pos) & (( 1<< len) - 1);
    printf("%d ",extractedField);

    return 0;
}