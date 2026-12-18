#include <stdio.h>
#include <string.h>

void reverseString(char *str) {
    if (str == NULL) return;

    char *start = str;                   // Points to the first character
    char *end = str + strlen(str) - 1;   // Points to the last character
    char temp;

    while (start < end) {
        // Swap the characters
        temp = *start;
        *start = *end;
        *end = temp;

        // Move pointers toward the center
        start++;
        end--;
    }
}

int main() {
    char word[] = "hello";
    reverseString(word);
    printf("Reversed: %s\n", word); // Output: olleh
    return 0;
}
