#include <stdio.h>
#include <string.h>

void reverseString(char *str)
{
    if (str == NULL)
        return;

    char *left = str;                    // Points to the first character
    char *right = str + strlen(str) - 1; // Points to the last character
    char temp;

    while (left < right)
    {
        if (!((*left >= 'a' && *left <= 'z') || (*left >= 'A' && *left <= 'Z') || (*left >= '0' && *left <= '9')))
        {
            left++;
            continue;
        } // can also use isalnum() function from ctype.h library to check if the character is alphanumeric or not
        if (!((*right >= 'a' && *right <= 'z') || (*right >= 'A' && *right <= 'Z') || (*right >= '0' && *right <= '9')))
        {
            right--;
            continue;
        }
        else
        {
            // Swap the characters
            temp = *left;
            *left = *right;
            *right = temp;

            // Move pointers toward the center
            left++;
            right--;
        }
    }
}

int main()
{
    char word[] = "hello! 123";     //alphanumeric characters are reversed and non-alphanumeric characters remain in their original positions
    reverseString(word);
    printf("Reversed: %s\n", word); // Output: olleh
    return 0;
}
