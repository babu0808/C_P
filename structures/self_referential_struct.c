#include <stdio.h>
#include <stdlib.h>

typedef struct  {
    int data;
    struct Node *next;
}Node;


int main()
{
    Node *N = (Node *)malloc(sizeof(Node ));
    if(N == NULL){
        printf("memory alloc failed\n");
    }
    N->data = 10;
    N->next = NULL;

    printf("%d",N->data);
  
    return 0;
}