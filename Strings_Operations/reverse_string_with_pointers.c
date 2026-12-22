#include <stdio.h>
#include <string.h>

void reverseString(char *str) {
    if (str == NULL) return;

    char *left = str;                   // Points to the first character
    char *right = str + strlen(str) - 1;   // Points to the last character
    char temp;

    while (left < right) {
        // Swap the characters
        temp = *left;
        *left = *right;
        *right = temp;

        // Move pointers toward the center
        left++;
        right--;
    }
}

int main() {
    char word[] = "hello";
    reverseString(word);
    printf("Reversed: %s\n", word); // Output: olleh
    return 0;
}
