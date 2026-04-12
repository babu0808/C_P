#include <stdio.h>

union Data {
    int i;
    float f;
    double D;
};
int main(){
union Data d;
d.i = 1065353216;       //assigned to first member

printf("%f\n", d.f);      //accessin the secind member

printf("%p %p\n", &d.i, &d.f);      //shares same memory 0061FF1C 0061FF1C

printf("%lu", sizeof(union Data));      //prints 4

return 0;
}