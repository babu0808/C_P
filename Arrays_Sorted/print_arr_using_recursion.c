#include <stdio.h>

void print_arr_using_recur(int *arr, int n)
{
    if (n < 1)
        return;

    print_arr_using_recur(arr, n - 1);
    printf("%d ", arr[n - 1]);
}
int main()
{
    int arr[] = {1, 2, 3, 5, 6, 7, 8};
    print_arr_using_recur(arr, 7);
}