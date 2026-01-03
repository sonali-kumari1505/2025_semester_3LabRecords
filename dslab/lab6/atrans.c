#include <stdio.h>
#include <stdlib.h>

// Define the structure for a node in the linked list
typedef struct Node {
    int row;
    int col;
    int data;
    struct Node* next;
} Node;

// Function to create a new node
Node* createNode(int row, int col, int data) {
    Node* newNode = (Node*) malloc(sizeof(Node));
    if (!newNode) {
        printf("Memory error\n");
        return NULL;
    }
    newNode->row = row;
    newNode->col = col;
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

// Function to transpose the matrix
void Transpose(Node** head) {
    if (*head == NULL) {
        return;
    }
    Node* curr = *head;
    while (curr != NULL) {
        int temp = curr->row;
        curr->row = curr->col;
        curr->col = temp;
        curr = curr->next;
    }
}

// Function to swap two nodes
void swapNodes(Node* a, Node* b) {
    int temp = a->row;
    a->row = b->row;
    b->row = temp;

    temp = a->col;
    a->col = b->col;
    b->col = temp;

    temp = a->data;
    a->data = b->data;
    b->data = temp;
}

// Function to sort the linked list in ascending order of row
void sortByRow(Node** head) {
    Node* curr = *head;
    while (curr != NULL) {
        Node* nextNode = curr->next;
        while (nextNode != NULL) {
            if (curr->row > nextNode->row) {
                swapNodes(curr, nextNode);
            }
            nextNode = nextNode->next;
        }
        curr = curr->next;
    }
}

// Function to print the linked list
void printList(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        printf("(%d, %d): %d\n", temp->row, temp->col, temp->data);
        temp = temp->next;
    }
}

int main() {
    // Create a sample linked list
    Node* head = createNode(1, 2, 10);
    head->next = createNode(3, 4, 30);
    head->next->next = createNode(2, 3, 20);

    printf("Original Matrix:\n");
    printList(head);

    Transpose(&head);
    sortByRow(&head);

    printf("Transposed and Sorted Matrix:\n");
    printList(head);

    return 0;
}