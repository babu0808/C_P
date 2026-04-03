// #include <stdio.h>
// #include <string.h>
// int romanToInt(char* s) {
// char str[7] = {'I', 'V', 'X', 'L', 'C', 'D', 'M'};
//     int ret= 0;
//     char *stemp = &s;
//     int charCount = strlen(s);
//     while(*s != '\0')
//     {
//         if(*stemp == str[0])
//         {
//             if(ret > 10){
//             ret = ret * 10 + 1;
//             }
//             else{
//                 ret = ret + 1;
//             }
//             stemp++;
//         }
//         else if(*stemp == str[1])
//         {
//             if(ret < 10)
//             {
//             ret = ret + 5;
//             }
//             else{
//                 ret = ret * 10 + 5;
//             }
//             stemp++;
//         }
//         else if(*stemp == str[2])
//         {
//             if(ret < 10)
//             {
//                 ret = ret + 10;
//             }
//             else{
//                 ret = ret * 10 + 10;
//             }
//             stemp++;
            
//         }
//         else if(*stemp == str[3])
//         {
            
//             stemp++;
//         }
//         else if(*stemp == str[4])
//         {
//             stemp++;
//         }
//         else if(*stemp == str[5])
//         {
//          stemp++;   
//         }
//         else if(*stemp == str[6])
//         {
//             stemp++;
//         }
//     }

//     return 0;
// }
// int main()
// {
//     char *str = "III";
//     printf("%d ",romanToInt(str));
//     return 0;
// }


// /*
// testcases:
// Input: s = "III"
// Output: 3
// Explanation: III = 3.
// Example 2:

// Input: s = "LVIII"
// Output: 58
// Explanation: L = 50, V= 5, III = 3.
// Example 3:

// Input: s = "MCMXCIV"
// Output: 1994
// Explanation: M = 1000, CM = 900, XC = 90 and IV = 4.
// */

#include <stdio.h>
#include <string.h>

int value(char c) {
    switch (c) {
        case 'I': return 1;
        case 'V': return 5;
        case 'X': return 10;
        case 'L': return 50;
        case 'C': return 100;
        case 'D': return 500;
        case 'M': return 1000;
        default: return 0;
    }
}

int romanToInt(char* s) {
    int total = 0;
    int prevValue = 0;
    int arr[1000] = {0};
    int j = 0;
    // Iterate over the Roman numeral string from left to right
    for (int i = 0; i < strlen(s); i++) {
        int currValue = value(s[i]);

        // If the current value is greater than the previous value, subtract twice the previous value
        if (currValue > prevValue) {
            total += currValue - 2 * prevValue;
            printf("%d ", total);
            arr[i]= total;

        } else {
            total += currValue;
        }
        
        prevValue = currValue;
        j = i;
    }
    arr[j] = '\0';
    return total;
}

int main() {
    // Test cases
    char *str1 = "III";
    char *str2 = "LVIII";
    char *str3 = "MCMXCIV";

    printf("%s = %d\n", str1, romanToInt(str1));  // Output: 3
    printf("%s = %d\n", str2, romanToInt(str2));  // Output: 58
    printf("%s = %d\n", str3, romanToInt(str3));  // Output: 1994

    return 0;
}
