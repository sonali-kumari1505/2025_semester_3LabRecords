
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include<Math.h>
#define MAX 100

struct Node {
    int data;
    struct Node* link;
};
struct Node* top =NULL;
void push(int x) {
    struct Node* p = (struct Node*)malloc(sizeof(struct Node));
    if (p == NULL) {
        printf("overflow");
        return;
    }
    p->data = x;
    p->link = top;
    top = p;
}
int pop() {
    struct Node* p = top;
    if (p == NULL) {
        return -1;
    }
    top = top->link;
    int x = p->data;
    free(p);
    return x;
}

void evalpos(char * arr) {
       int l = strlen(arr);
    for (int i = 0; i < l; i++) {
       if (arr[i] >= '0' && arr[i] <= '9') {
                  push(arr[i]-'0');
        }
        else{
           int t1=pop();
           int t2=pop();
           if(arr[i]=='+') {
            push(t2+t1);
           }
           if(arr[i]=='-') {
            push(t2-t1);
           }
           if(arr[i]=='*') {
            push(t2*t1);
           }
           if(arr[i]=='/') {
            push(t2/t1);
           }
           if(arr[i]=='^') {
            int p=pow(t2,t1);
            push(p);
           }
        }

}
    printf("output is %d",pop());
}

int main() {
    char arr[] = "231*+9-";
    printf(" inpust postfix expression is:%s\n",arr);
    evalpos(arr);
    return 0;
}