#include <stdio.h>
#include <stdlib.h>

int main() {
    char binaryString[65];
    printf("Enter a binary string: ");
    scanf("%64s", binaryString);

    // Convert string to long using base 2
    long decimal = strtol(binaryString, NULL, 2);

    printf("Decimal equivalent: %ld\n", decimal);
    return 0;
}

// int main() {
//     char binaryString[32];
//     printf("Enter a binary string: ");
//     scanf("%31s", binaryString);

//     // Convert string to long using base 2
//     long decimal = strtol(binaryString, NULL, 2);

//     printf("Decimal equivalent: %ld\n", decimal);
//     return 0;
// }


#include <stdio.h>

int main() {
    char binaryString[65];
    printf("Enter a binary string: ");
    if (scanf("%64s", binaryString) != 1) {
        return 0;
    }

    long decimal = 0;
    for (int i = 0; binaryString[i] != '\0'; i++) {
        if (binaryString[i] == '1') {
            decimal = (decimal << 1) | 1;
        } else if (binaryString[i] == '0') {
            decimal = (decimal << 1); // Shifting left multiplies by 2, effectively adding a 0 bit
        }
    }

    printf("Decimal equivalent: %ld\n", decimal);
    return 0;
}
