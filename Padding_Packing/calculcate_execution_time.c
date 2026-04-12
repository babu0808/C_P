#include <stdio.h>
#include <time.h>

typedef struct {
    char CharElement;
    short int ShortEL;
    char CharElement2;
    int IntElement;
    float FloatElement;
} paddingStruct;

int main() {
    paddingStruct testStruct = {'A', 10, 'B', 100, 3.14f};
    
    // 1. Check size
    printf("Size of struct: %zu bytes\n", sizeof(testStruct));

    // 2. Measure Speed
    clock_t start = clock();

    // Perform millions of additions to create measurable work
    long long sum = 0;
    for (int i = 0; i < 100000000; i++) {
        sum += testStruct.IntElement;
    }

    clock_t end = clock();
    double time_spent = (double)(end - start) / CLOCKS_PER_SEC;

    printf("Sum result: %lld\n", sum); // Prevent compiler from optimizing out the loop
    printf("Execution time: %f seconds\n", time_spent);

    return 0;
}
