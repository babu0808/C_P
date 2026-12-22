/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

void reverse_array(char *revarr, char len)
{
    char *left = revarr;
    char *right = revarr+len -1;
    while(left < right)
    {
        char temp = *left;
        *left = *right;
        *right = temp;
        
        left++;
        right--;
    }
    for(char i=0;i<len;i++)  {printf("%c",revarr[i]);}
    
}

char main(){
    char arr[] = "Honeywell";
    char n = 11;
   
    for(char i=0;i<n;i++)
    {
        printf("%c",arr[i]);
    }
    printf("\n");
    //reverse array using pocharers
    reverse_array(arr,n);

    return 0;
}