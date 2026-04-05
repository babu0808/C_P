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
