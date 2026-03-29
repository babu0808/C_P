#include <stdio.h>

int main()
{
    char word1[] = "ab", word2[] = "pqrs";
// Output: "abpqrs"
int i = 0;
int j = 0;
while(word1[i++] != '\0');

i--;

while(word2[j] != '\0')
{
    word1[i++] = word2[j++];
}
word1[i] = '\0';
printf("word1 is %s\n",word1);

printf("word2 is %s",word2);

return 0;
}