// #include <stdio.h>
// #include <stdlib.h>
// #include <string.h>

// char* longestCommonPrefix(char** strs, int strsSize) {
//     if (strsSize == 0) return "";

//     int i, j;
//     // Take the first string as base
//     for (i = 0; strs[0][i] != '\0'; i++) {
//         char c = strs[0][i];
//         // Compare with every other string
//         for (j = 1; j < strsSize; j++) {
//             if (strs[j][i] != c || strs[j][i] == '\0') {
//                 // Allocate memory for result
//                 char* prefix = (char*)malloc(i + 1);
//                 strncpy(prefix, strs[0], i);
//                 prefix[i] = '\0';
//                 return prefix;
//             }
//         }
//     }
//     // All characters matched for the first string
//     char* prefix = (char*)malloc(i + 1);
//     strcpy(prefix, strs[0]);
//     return prefix;
// }

// // Test
// int main() {
//     // char strp[] = "hello";
//     // char strs12[] = {"flower", "flower", "flower"};
//     char* strs1[] = {"flower", "flower", "flower"};
//     int size1 = 3;
//     printf("Output: \"%s\"\n", longestCommonPrefix(strs1, size1));

//     char* strs2[] = {"dog", "racecar", "car"};
//     int size2 = 3;
//     printf("Output: \"%s\"\n", longestCommonPrefix(strs2, size2));

//     return 0;
// }

#include <stdio.h>

char* longestCommonPrefix(char** strs, int strsSize) {
    if (strsSize == 0) return "";

    int i, j;
    // Loop through characters of the first string
    for (i = 0; strs[0][i] != '\0'; i++) {
        char c = strs[0][i];
        // Compare with all other strings
        for (j = 1; j < strsSize; j++) {
            if (strs[j][i] != c || strs[j][i] == '\0') {
                strs[0][i] = '\0'; // Truncate the prefix here
                return strs[0];
            }
        }
    }
    return strs[0]; // Entire first string is prefix
}

int main() {
    char str1[] = "flower";
    char str2[] = "flow";
    char str3[] = "flight";
    char* strs1[] = {str1, str2, str3};
    int size1 = 3;
    // printf("Output: \"%s\"\n", longestCommonPrefix(strs1, size1));

    char s1[] = "abc";
    char s2[] = "ab";
    char s3[] = "abc";
    char* strs2[] = {s1, s2, s3};
    int size2 = 3;
    printf("Output: \"%s\"\n", longestCommonPrefix(strs2, size2));

    return 0;
}
