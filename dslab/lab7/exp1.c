

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 100

struct Node {
    char data;
    struct Node* link;
};
struct Node* top =NULL;
void push(char x) {
    struct Node* p = (struct Node*)malloc(sizeof(struct Node));
    if (p == NULL) {
        printf("overflow");
        return;
    }
    p->data = x;
    p->link = top;
    top = p;
}
char pop() {
    struct Node* p = top;
    if (p == NULL) {
        return -1;
    }
    top = top->link;
    char x = p->data;
    free(p);
    return x;
}
int prec(char c) {
    if (c == '^') return 3;
    else if (c == '/' || c == '*') return 2;
    else if (c == '+' || c == '-') return 1;
    else return -1;
}
void conitop(char * arr) {
    char out[MAX];
    int j = 0;
    int l = strlen(arr);
    for (int i = 0; i < l; i++) {
        if (arr[i] == '(') {
            push(arr[i]);
        } else if (arr[i] == ')') {
            while (top != NULL && top->data != '(') {
                out[j++] = pop();
            }
            pop(); // Remove the '('
        } else if ((arr[i] >= 'a' && arr[i] <= 'z') || (arr[i] >= 'A' && arr[i] <= 'Z') || (arr[i] >= '0' && arr[i] <= '9')) {
            out[j++] = arr[i];
        } else {
            while (top != NULL && prec(arr[i]) <= prec(top->data)) {
                out[j++] = pop();
            }
            push(arr[i]);
        }
    }
    while (top != NULL) {
        out[j++] = pop();
    }
    out[j] = '\0'; // Null-terminate the string
    printf("%s\n", out);
}

int main() {
    // char arr[] = "a+b*(c^d-e)";
    char arr[MAX];
    printf("Enter an expression: ");
    scanf("%99s", arr); // Leave space for null-terminator
    printf("You entered: %s\n", arr);
    conitop(arr);
    return 0;
}