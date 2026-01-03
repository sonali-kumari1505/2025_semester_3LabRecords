

#include <stdio.h>
#include <stdlib.h>

// represent a sparse matrix using linked list;
struct Node {
    int row;
    int col;
    int data;
    struct Node *next;
};

struct Node *create(int row, int data, int col) {
    struct Node *p = (struct Node*)malloc(sizeof(struct Node));
    p->row = row;
    p->col = col;
    p->data = data;
    p->next = NULL;
    return p;
}

void insert(int row, int col, int data, struct Node **head) {
    struct Node *p = create(row, data, col);
    if (*head == NULL) {
        *head = p;
        return;
    }
    struct Node *curr = *head;
    while (curr->next != NULL) {
        curr = curr->next;
    }
    curr->next = p;
    p->next = NULL;
}

void add(struct Node *head, struct Node *head2, struct Node **result) {
    struct Node *h = head;
    struct Node *h2 = head2;
    *result = NULL; // Initialize result to NULL
    while (h != NULL && h2 != NULL) {
        if ((h->row == h2->row) && (h2->col == h->col)) {
            insert(h->row, h->col, (h->data) + (h2->data), result);
            h = h->next;
            h2 = h2->next;
        } else if ((h->row == h2->row) && (h->col > h2->col)) {
            insert(h2->row, h2->col, h2->data, result);
            h2 = h2->next;
        } else if ((h->row == h2->row) && (h->col < h2->col)) {
            insert(h->row, h->col, h->data, result);
            h = h->next;
        } else if ((h->row > h2->row)) {
            insert(h2->row, h2->col, h2->data, result);
            h2 = h2->next;
        } else if ((h2->row > h->row)) {
            insert(h->row, h->col, h->data, result);
            h = h->next;
        }
    }
    while (h != NULL) {
        insert(h->row, h->col, h->data, result);
        h = h->next;
    }
    while (h2 != NULL) {
        insert(h2->row, h2->col, h2->data, result);
        h2 = h2->next;
    }
}

void print(struct Node *head) {
    struct Node *curr = head;
    while (curr != NULL) {
        printf("%d\t %d\t %d\t", curr->row, curr->col, curr->data);
        printf("\n");
        curr = curr->next;
    }
    printf("\n");
}

int main() {
    struct Node *head = NULL;
    insert(0, 3,7, &head);
    insert(1, 2, 4, &head);
    insert(1, 4, 2, &head);
    insert(2, 4, 4, &head);
    // insert(3, 1, 4, &head);
    // insert(3, 2, 5, &head);
    printf("Matrix 1:\n");
    print(head);

    struct Node *head2 = NULL;
    struct Node *result = NULL;
    insert(0, 0, 7, &head2);
    insert(0, 3, 4, &head2);
    insert(1, 1, 2, &head2);
    insert(3, 1, 4, &head2);
    // insert(3, 1, 4, &head2);
    // insert(3, 2, 5, &head2);
    printf("Matrix 2:\n");
    print(head2);

    add(head, head2, &result);
    printf("Result:\n");
    print(result);

    return 0;
}