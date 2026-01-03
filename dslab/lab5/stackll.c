#include<stdio.h>
#include<stdlib.h>
struct Node {
    int data;
    struct Node * next;
};
struct Node *top =NULL;
// top=NULL;
struct Node * create(int data){
    struct Node * p=(struct Node *)malloc(sizeof(struct Node));
  p->data=data;
    p->next=NULL;
    return p;
}
void push(int data){
struct Node *p=create(data);
if(p==NULL){
    return;
}
p->next=top;
top=p;
}
int pop (){
if (top==NULL){
    return -1;
}
struct Node * curr=top;
top=top->next;
int r=curr->data;
free(curr);
return r;
}


void print(struct Node * head){
struct Node * curr=head;
while(curr!=NULL){
printf("%d\t",curr->data);
    curr=curr->next;
}
printf("\n");
}
int main(){
struct Node * head=NULL;
push(20);
push(20);
push(670);
// pop();
print(top);
pop();
print(top);
pop();

// print(head);
   return 0; 
}
