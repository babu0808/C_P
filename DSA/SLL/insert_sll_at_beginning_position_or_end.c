// //uisng SLL

// void insertAtBeginning(struct Node** head, int val) {
//     struct Node* newNode = malloc(sizeof(struct Node));
//     newNode->data = val;
//     newNode->next = *head; // Point new node to current first node
//     *head = newNode;       // Make new node the head
// }

// void insertAtPos(struct Node** head, int val, int pos) {
//     struct Node* newNode = malloc(sizeof(struct Node));
//     newNode->data = val;

//     if (pos == 1) {
//         newNode->next = *head;      //point new node to the node to which head is pointing to
//         *head = newNode;
//         return;
//     }

//     struct Node* temp = *head;
//     for (int i = 1; i < pos - 1 && temp != NULL; i++) {
//         temp = temp->next; // Move to the node before the target position
//     }

//     if (temp != NULL) {
//         newNode->next = temp->next; // Link new node to the rest of the list
//         temp->next = newNode;       // Link previous node to new node
//     }
// }


// */