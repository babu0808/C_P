#include <stdio.h>
#include <stdlib.h>

typedef struct node {
    int data;
    struct node *next;
} Node;

int countOccurrences(Node *head, int target) {
    int count = 0;
    while (head != NULL) {
        if (head->data == target) {
            count++;
        }
        head = head->next;
    }
    return count;
}

void freeList(Node *head) {
    Node *temp;
    while (head != NULL) {
        temp = head;
        head = head->next;
        free(temp);
    }
}

int main() {
    int numberOfElements = 0;
    printf("Enter the number of elements: ");
    if (scanf("%d", &numberOfElements) != 1 || numberOfElements < 0) {
        printf("Invalid input.\n");
        return 1;
    }

    Node *head = NULL, *tail = NULL;

    for (int i = 0; i < numberOfElements; i++) {
        Node *curr = malloc(sizeof(Node));
        if (curr == NULL) {
            freeList(head); // Free previously allocated nodes before exiting
            return 1;
        }
        printf("Enter value for element %d: ", i + 1);
        scanf("%d", &curr->data);
        curr->next = NULL;

        if (head == NULL) {
            head = tail = curr;
        } else {
            tail->next = curr;
            tail = curr;
        }
    }

    int value = 0;
    printf("\nEnter the value you want to check: ");
    scanf("%d", &value);

    int count = countOccurrences(head, value);
    printf("The value %d appeared %d times.\n", value, count);

    freeList(head);
    return 0;
}
