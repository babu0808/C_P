#include <stdio.h>

int is_palindrome(char *str, int start, int end) {
     if (start >= end) return 1; // Base case: If the pointers have crossed, it's a palindrome 
     if (str[start] != str[end]) return 0; // Not a palindrome if characters don't match // Recursive call to check the next pair of characters
      return is_palindrome(str, start + 1, end - 1); }
int main()
{
   char str[] = "baba";
    printf("%s\n", str);
    
}