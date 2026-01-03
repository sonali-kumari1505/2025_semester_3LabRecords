
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* lt;
    struct Node* rt;
};

struct Node* create(int data) {
    struct Node* p = (struct Node*)malloc(sizeof(struct Node));
    p->lt = NULL;
    p->rt = NULL;
    p->data = data;
    return p;
}

int arr[10] = {1, 2, 3, 4, 5, 6};

struct Node* buildtree(int idx, int n) {
    // If index is out of range, return NULL
    if (idx >= n)
        return NULL;

    // Create new node
    struct Node* root = create(arr[idx]);
    // Build left and right children
    root->lt = buildtree(2 * idx + 1, n);
    root->rt = buildtree(2 * idx + 2, n);
    return root;
}

void inorder(struct Node* root) {
    if (root == NULL)
        return;
    inorder(root->lt);
    printf("%d ", root->data);
    inorder(root->rt);
}

void preorder(struct Node* root) {
    if (root == NULL)
        return;
    printf("%d ", root->data);
    preorder(root->lt);
    preorder(root->rt);
}

void postorder(struct Node* root) {
    if (root == NULL)
        return;
    postorder(root->lt);
    postorder(root->rt);
    printf("%d ", root->data);
}

int main() {
    struct Node* root = NULL;

    // Build the tree from the array
    root = buildtree(0, 6);

    printf("Inorder: ");
    inorder(root);
    printf("\n");

    printf("Preorder: ");
    preorder(root);
    printf("\n");

    printf("Postorder: ");
    postorder(root);
    printf("\n");

    return 0;
}