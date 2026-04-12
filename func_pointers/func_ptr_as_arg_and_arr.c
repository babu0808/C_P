

#include <stdio.h>
typedef int (*operation)(int, int);

void execute(int (*ops[])(int, int), int a, int b) {
    for(int i = 0; i < 3; i++) {
        printf("%d\n", ops[i](a, b));
    }
}
int add(int a, int b)
{
    return a +b;
}
int sub(int a, int b)
{
    return b - a;
}
int mul(int a, int b)
{
    return a  * b;
}

int main()
{ 
    operation op[3] = {add,sub,mul};
    execute(op, 5,10);
}