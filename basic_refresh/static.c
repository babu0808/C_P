#include <stdio.h>

int* abc(void) {
    static int arr[] = {0x01}; // 'static' makes it survive after the function ends
    return arr;
}
int retNumber()
{
    int num = 1;
    return num;
}

int main() {
    // Call the function abc() and THEN access index 0
    printf("%d\t", abc()[0]); 
    printf("%d\t",retNumber());
    return 0;
}
