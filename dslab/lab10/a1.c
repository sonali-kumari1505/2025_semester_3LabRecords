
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
struct Node * rear=NULL;
struct Node * font=NULL;
//rear pe insert
//font se delete
void insert(int data){
    struct Node *p=create(data);
    //rear pe insert
    if(p==NULL){
        return;
    }
    if(font==NULL){
    font=p;
    rear=p;
    return;
}
//rear pe insert
rear->next=p;

rear=p;

}
int del(){//font se delete
    if(font==NULL){
        printf("empty");
return -1;
    }
    int x=font->data;
    if(font==rear){
        font=rear=NULL;
    }else{
        font=font->next;
    }
return x;
}
void print(){
    struct Node * curr=font;
    while(curr!=rear){
        printf("%d->",curr->data);
        curr=curr->next;
    }
    printf("%d",rear->data);
    printf("\n");
}
int main(){
insert(3);

insert(30);
insert(1);
del();
insert(130);

print();
}