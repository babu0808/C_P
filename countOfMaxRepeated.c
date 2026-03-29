#include <stdio.h>

int main() {
    int arr[] = {'a','c','d','g','a','a','b','b'};
    int size = sizeof(arr) / sizeof(arr[0]); // Automatically get 8
    int candid = '\0';
    int count = 0;

    for(int pos = 0; pos < size; pos++) {
        if(count == 0) {
            candid = arr[pos];
        }
        
        if (candid == arr[pos]) {
            count++;
        } else {
            count--;
        }
    }

    printf("Candidate: %c\nFinal Count: %d\n", candid, count);
    return 0;
}
