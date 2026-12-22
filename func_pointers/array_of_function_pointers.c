#include <stdio.h>
int add(int a, int b){return a+b;}
int sub(int a , int b){return b - a;}
typedef int(*operation)(int , int);
int main()
{
    operation ops[2] = {add,sub};
    printf("sum is %d\n",ops[0](5,10));
    printf("sub is %d\n",ops[1](5,10));

    return  0;
}