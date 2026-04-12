#include <stdio.h>

union Data {
    int i;
    float f;
};
int main(){
union Data d;
d.i = 1065353216;       //assigned to first member

printf("%f", d.f);      //accessin the secind member

return 0;
}