

#include <stdio.h>

int factorial_of_num(int nums)
{
    if(nums <= 1)
        return 1;
    return nums * factorial_of_num(nums -1);
}
int main()
{
    int num = 5;

    printf("%d",factorial_of_num(num));

}