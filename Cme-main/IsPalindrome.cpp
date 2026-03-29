#include <stdio.h>
#include <stdbool.h>
bool isPalindrome(int x) {
    int rev = 0;
    int act = x;
    if(x < 0)   // || x <= 10)
    {
        return false;
    }    
    // printf("%d ",x%10);
    while(x != 0)
    {
        int temp = x % 10;
        rev = rev * 10 + temp;
        x = x / 10;
    }
    if(rev == act)
    {
        return true;
    }
    return false;
}

int main()
{
    if(isPalindrome(1234567899))
    {
        printf("True");
    }
    else {
        printf("False");
    }

    return 0;

}