#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node*next;
};
struct Node * head=NULL;
struct Node * create(int data){
    struct Node *p=(struct Node *)(malloc(sizeof(struct Node)));
    p->next=NULL;
    p->data=data;
    return p;
}
struct Node *insert(struct Node * root,int data){
    struct Node * p=create(data);
    if(root==NULL){
        head=p;
return head;
    }
}
int main(){
    struct Node * head1=NULL;
    struct Node *head2=NULL;

    return 0;
}

