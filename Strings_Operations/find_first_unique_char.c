#include <stdio.h>

int firstUniqChar(char* s) {
    int freq[26] = {0}; // Use int to prevent overflow up to 10^5
    
    // Pass 1: Count frequencies
    for (int i = 0; s[i] != '\0'; i++) {
        freq[s[i] - 'a']++;
    }
    
    // Pass 2: Iterate through the string in order to find the first unique char
    for (int i = 0; s[i] != '\0'; i++) {
        if (freq[s[i] - 'a'] == 1) {
            return i; // Return the string index, not the ASCII value
        }
    }
    
    return -1; // Fallback if no unique character exists
}
int main() {
    char str[] = "leetcode";
    int index = firstUniqChar(str);
    if (index != -1) {
        printf("First unique character is '%c' at index %d\n", str[index], index);
    } else {
        printf("No unique character found\n");
    }
    return 0;
}
