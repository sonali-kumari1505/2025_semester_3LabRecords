#include <stdio.h>
#include <stdlib.h>

// Define a node structure
struct Node {
    int data;
    struct Node* next;
};

// Function to create a new node
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

// Function to add two numbers represented by linked lists
struct Node* addLinkedLists(struct Node* l1, struct Node* l2) {
    struct Node* result = NULL;
    struct Node** tail = &result;
    int carry = 0;

    while (l1 != NULL || l2 != NULL || carry != 0) {
        int sum = carry;
        if (l1 != NULL) {
            sum += l1->data;
            l1 = l1->next;
        }
        if (l2 != NULL) {
            sum += l2->data;
            l2 = l2->next;
        }

        carry = sum / 10;
        *tail = createNode(sum % 10);
        tail = &((*tail)->next);
    }

    return result;
}

// Function to print a linked list
void printList(struct Node* head) {
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

// Main function
int main() {
    // Create first number: 342 (represented as 2 -> 4 -> 3)
    struct Node* l1 = createNode(2);
    l1->next = createNode(4);
    l1->next->next = createNode(3);

    // Create second number: 465 (represented as 5 -> 6 -> 4)
    struct Node* l2 = createNode(5);
    l2->next = createNode(6);
    l2->next->next = createNode(4);

    printf("First Number: ");
    printList(l1);

    printf("Second Number: ");
    printList(l2);

    // Add the two numbers
    struct Node* result = addLinkedLists(l1, l2);

    printf("Result: ");
    printList(result);

    return 0;
}