#include <stdio.h>
typedef union 
{
    int num;
    char ch;
}basicunion;


//  basicunion d;

// d.i = 10;   // valid
// d.f = 3.14; // overwrites previous value

int main()
{
    basicunion B = {1};

    printf("%d\n\n",B.num);
    B.ch = 'n';
    printf("%c",B.ch);
    return 0;
}