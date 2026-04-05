#include <stdio.h>
void  pairSum(int arr[], int n, int target) {

int i=0,j=0,found = 0;
    for (int i = 0; i < n; i++) {
       for(int j=i+1;j<n;j++)
       {
        if(target == (arr[i] + arr[j]))
        {
             printf("Pair found: (%d, %d)\n", arr[i], arr[j]);
                found = 1;
        }
       }
    }
    if (!found) printf("No pair with the given sum exists.\n");
}

int main() {
    // 1. The Array (Input)
    int myNumbers[] = {8, 7, 2, 5, 3, 1}; 
    
    // 2. The Target (Input)
    int myTarget = 10; 
    
    // 3. The Size (Input)
    int mySize = sizeof(myNumbers) / sizeof(myNumbers[0]); 

    // Calling your function with these inputs
    pairSum(myNumbers, mySize, myTarget);

    return 0;
}
