#include <stdio.h>
void operation(int x, int y, int (*callback)(int, int))
{
    printf("operation for addition is called\n");
    callback(x,y);
}
int add(int x, int y)
{
    printf("Addition is done : %d\n",x+y);
}
int main()
{
    operation(5,10,add);

    return  0;
}