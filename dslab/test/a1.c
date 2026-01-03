#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

void printList(struct Node *curr) {
    while (curr != NULL) {
        printf("%d", curr->data);
        if (curr->next != NULL)
            printf(" -> ");
        curr = curr->next;
    }
    printf("\n");
}

struct Node* sortedMerge(struct Node* head1, struct Node* head2) {
    struct Node dummy;
    struct Node* tail = &dummy;
    dummy.next = NULL;

    int li = -99999999; 

    while (head1 != NULL && head2 != NULL) {
        int value;

        if (head1->data < head2->data) {
            value = head1->data;
            head1 = head1->next;
        } 
        else if (head2->data < head1->data) {
            value = head2->data;
            head2 = head2->next;
        } 
        else { 
            // equal valuesek bar hi
            value = head1->data;
            head1 = head1->next;
            head2 = head2->next;
        }

        if (value != li) {
            tail->next = createNode(value);
            tail = tail->next;
            li = value;
        }
    }

   //head1 wala remaining
    while (head1 != NULL) {
        if (head1->data != li) {
            tail->next = createNode(head1->data);
            tail = tail->next;
            li = head1->data;
        }
        head1 = head1->next;
    }

//head2 wala
    while (head2 != NULL) {
        if (head2->data != li) {
            tail->next = createNode(head2->data);
            tail = tail->next;
            li = head2->data;
        }
        head2 = head2->next;
    }

    return dummy.next;
}

int main() {
    struct Node *head1 = createNode(1);
    head1->next = createNode(1);
    head1->next->next = createNode(2);
    head1->next->next->next = createNode(2);

    struct Node *head2 = createNode(2);
    head2->next = createNode(3);
    head2->next->next = createNode(4);

    struct Node *res = sortedMerge(head1, head2);

    printList(res);

    return 0;
}
