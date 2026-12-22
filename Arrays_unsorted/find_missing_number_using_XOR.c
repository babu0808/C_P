#include <stdio.h>
int findMissingNum(int *arr,int n)
{   
     int missing = n;

    for (int expected = 0; expected < n; expected++) {
        missing ^= expected;    
        // printf("missing %d\n",missing);
        missing ^= arr[expected];
        // printf("missing %d\n",missing);
    }

    return missing;
}
int main()
{
    int arr[] = {4, 1, 5, 2, 0};
    int missingNum = findMissingNum(arr,5);
    printf("MissingNum is %d\n", missingNum);

}

/*

This C program finds a single missing number in an array containing 
 distinct integers within a range from 
 to 
 (total 

 possible numbers) using the XOR bitwise operator. It cancels out all duplicate numbers by XORing array elements (xor1Num) and expected numbers (xor2Num), leaving only the missing number as the final result. 
Stack Overflow
Stack Overflow
 +1
Detailed Explanation:
XOR Properties: The core logic uses two XOR properties:



 (XORing a number with itself cancels it out).



 (XORing a number with 0 remains unchanged).
Initialization: xor1Num (for array elements) and xor2Num (for complete range) are initialized to 0.
Looping (for loop):
It iterates from 

 to 

 (size of the array).
xor1Num ^= arr[i]: XORs all elements currently in the array (4, 1, 5, 2, 0).
xor2Num ^= i: XORs the index values (0, 1, 2, 3, 4).
Finalizing (xor2Num ^= i): After the loop, i is 
. This line ensures the range includes the last number 

 in the xor2Num calculation.
Result (xor1Num ^ xor2Num):
xor1Num contains 






.
xor2Num contains 







.
















 results in 










.
All pairs cancel out (become 0), leaving only the unmatched number: 3*/