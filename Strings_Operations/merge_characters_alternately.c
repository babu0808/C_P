

#include <stdio.h>

int main()
{
    char word1[] = "abcd", word2[] = "pqrs";
// Output: "apbqcrds"
int i = 0;
int j = 0; 
int k = 0;
char finalWord[20];
while(word1[i] != '\0' && word2[j] != '\0')
{
    finalWord[k++] = word1[i++];
    finalWord[k++] = word2[j++];
}

finalWord[k] = '\0';

printf("%s",finalWord);


return 0;
}