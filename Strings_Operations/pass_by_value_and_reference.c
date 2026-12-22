#include<stdio.h>
void swap_passbyvalu(int src,int dest)
{
    src ^= dest;
    dest ^= src;
    src ^= dest;
}
void swap_passbyrefer(int *src, int *dest)
{
    *src ^= *dest;
    *dest ^= *src;
    *src ^= *dest;
}
int main()
{
    int first = 5;
    int second = 10;
     swap_passbyvalu(first,second);

     printf("%d %d\n",first,second);

     swap_passbyrefer(&first,&second);

     printf("%d %d",first,second);

     

}