#include <stdio.h>
#include <stdbool.h>
int is_palindrome(char *str, int start, int end)
{
    if (start >= end)
        return true; // Base case: If the pointers have crossed, it's a palindrome
    if (str[start] != str[end])
        return false; // Not a palindrome if characters don't match // Recursive call to check the next pair of characters
    return is_palindrome(str, start + 1, end - 1);
}
int main()
{
    char str[] = "babubab";
    printf("%s\n", str);
    int length = 0;
    while (str[length] != '\0')
        length++;
    if (is_palindrome(str, 0, length - 1))
        printf("The string is a palindrome.\n");
    else
        printf("The string is not a palindrome.\n");
    return 0;
}