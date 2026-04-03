#include <stdio.h>

#include <stdlib.h>

typedef struct List{
    int data;
    struct List *next;
} List;

int *getLength_search_node(List* head, int targetElement) {
    int count = 0;
    static int arr[2] = {0};
    int targetELeIdx = -1;
     List* current = head;
    while (current != NULL) {
        if(current->data  == targetElement)
        {
             targetELeIdx = count;
        }
        count++;
        current = current->next;
    }
    arr[0] = count, arr[1] = (targetELeIdx == -1 ) ? -1:(targetELeIdx);
    return arr;
}
int main()
{
    List *head=0,*temp=NULL,*newnode= NULL;
    int i=0,inputElement = 4;
    while(i<5)
    {
        newnode = (List *)malloc(sizeof(List));
        newnode->data = i;
        newnode->next = NULL;
        if(head == NULL)
        {
            head = newnode;
            temp = newnode;
        }
        else{
            temp->next = newnode;
            temp = temp->next;
        }
        i++;
    }
    temp = head;
    while(temp != NULL)
    {
        printf("%d ",temp->data);
        temp = temp->next;
    }

    int *resArray = getLength_search_node(head,inputElement);
    printf("\nlength of the Listnode is %d",resArray[0]);
    if(-1 != resArray[1] )
    {
        printf("\nThe input element is found at index %d",resArray[1]);
    }
    else{
        printf("\nInput element is not present");
    }

}