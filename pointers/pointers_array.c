#include <stdio.h>

// int (*p)[3];	Pointer to an array of 3 ints	1 pointer (4 or 8 bytes)
// int *p[3];	Array of 3 pointers to int	3 pointers (12 or 24 bytes)
int matrix[2][3] = {
    {10, 20, 30},
    {40, 50, 60}
};

// p points to the first row {10, 20, 30}
int (*p)[3] = matrix; 

// Accessing elements:
// (*p)[1] evaluates to 20 (2nd element of 1st row)
// (*(p + 1))[2] evaluates to 60 (3rd element of 2nd row)

int main() {
    int a = 10, b = 20, c = 30;
    
    // Declare an array of 3 integer pointers
    int *p[3]; 

    // Store the memory addresses of a, b, and c in the array
    p[0] = &a;
    p[1] = &b;
    p[2] = &c;

    // Access the values by dereferencing (*) each pointer
    printf("%d\n", *p[0]); // Prints 10
    printf("%d\n", *p[1]); // Prints 20
    printf("%d\n", *p[2]); // Prints 30

    return 0;
}
