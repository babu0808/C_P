#include <stdio.h>
#include <stdint.h>

uint8_t reverseBits(uint8_t n) {
    uint8_t result = 0;
    for (uint8_t i = 0; i < 8; i++) {
        // 1. Shift result left to make room for the next bit
        result <<= 1;
        
        // 2. Extract the least significant bit (LSB) of n and add it to result
        result |= (n & 1);
        
        // 3. Shift n right to process the next bit
        n >>= 1;
    }
    return result;
}

int main() {
    uint8_t n = 13; // Binary: 00001101
    uint8_t reversed = reverseBits(n);
    
    printf("Input: %u\n", n);
    printf("Output: %u\n", reversed); // Output: 176 (Binary: 10110000)
    
    return 0;
}
