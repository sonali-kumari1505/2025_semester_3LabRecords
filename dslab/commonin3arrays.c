#include <stdio.h>

void findCommon(int arr1[], int n1, int arr2[], int n2, int arr3[], int n3) {
    int i = 0, j = 0, k = 0;

    printf("Common elements: ");
    while (i < n1 && j < n2 && k < n3) {
        if (arr1[i] == arr2[j] && arr2[j] == arr3[k]) {
            printf("%d ", arr1[i]);
            i++;
            j++;
            k++;
        } else if (arr1[i] < arr2[j]) {
            i++;
        } else if (arr2[j] < arr3[k]) {
            j++;
        } else {
            k++;
        }
    }
    printf("\n");
}

#include <stdlib.h>

typedef struct TreeNode {
    int value;
    struct TreeNode* left;
    struct TreeNode* right;
} TreeNode;

TreeNode* insert(TreeNode* root, int value) {
    if (root == NULL) {
        TreeNode* newNode = (TreeNode*)malloc(sizeof(TreeNode));
        newNode->value = value;
        newNode->left = NULL;
        newNode->right = NULL;
        return newNode;
    }
    if (value < root->value) {
        root->left = insert(root->left, value);
    } else if (value > root->value) {
        root->right = insert(root->right, value);
    }
    return root;
}

int search(TreeNode* root, int value) {
    if (root == NULL) {
        return 0;
    }
    if (root->value == value) {
        return 1;
    }
    if (value < root->value) {
        return search(root->left, value);
    }
    return search(root->right, value);
}

void freeTree(TreeNode* root) {
    if (root == NULL) {
        return;
    }
    freeTree(root->left);
    freeTree(root->right);
    free(root);
}

int main() {
    int arr1[] = {1, 5, 10, 20, 40, 80};
    int arr2[] = {6, 7, 20, 80, 100};
    int arr3[] = {3, 4, 15, 20, 30, 70, 80, 120};

    int n1 = sizeof(arr1) / sizeof(arr1[0]);
    int n2 = sizeof(arr2) / sizeof(arr2[0]);
    int n3 = sizeof(arr3) / sizeof(arr3[0]);

    TreeNode* root = NULL;

    // Insert elements of arr1 into the tree
    for (int i = 0; i < n1; i++) {
        root = insert(root, arr1[i]);
    }

    printf("Common elements: ");
    for (int i = 0; i < n2; i++) {
        if (search(root, arr2[i])) {
            for (int j = 0; j < n3; j++) {
                if (arr2[i] == arr3[j]) {
                    printf("%d ", arr2[i]);
                    break;
                }
            }
        }
    }
    printf("\n");

    freeTree(root);
    return 0;
}