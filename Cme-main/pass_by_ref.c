//this is pass by reference without using pointers

#include <stdio.h>

void modify(int &x) {
    // return 100;
    x = 100;
}

int main() {
    int a = 5;
     modify(a);  // a is now 100

    printf("%d ",a);
    return 0;
}
