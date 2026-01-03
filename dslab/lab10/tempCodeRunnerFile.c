#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node* next;
};
struct Node * create(int data){
    struct Node *p=(struct Node *)(malloc(sizeof(struct Node)));
    p->next=NULL;
    p->data=data;
    return p;
}