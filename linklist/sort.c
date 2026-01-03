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
 void insertAtLast(struct Node ** head,int data){

    struct Node * curr=*head;
    struct Node * ptr=create(data);
    if(*head==NULL){
        *head=ptr;
        return;
    }
         // curr=head;
    while(curr->next!=NULL){
        curr=curr->next;
    }
    curr->next=ptr;
      return;
}


void sort(struct Node **head){
int s;
     do{
      s=0;
       struct Node * curr=*head;
 
while(curr->next!=NULL){
if(curr->data > curr->next->data){
 struct Node * t=curr->next;
curr->next=t->next;
t->next=curr;
if(curr==*head){
    *head=t;
}
else{
struct Node * prev=*head;
while(prev->next!=curr){
    prev=prev->next;
}
prev->next=t;
}
s=1;
}
else{
    curr=curr->next;
}
}
}
while(s);
}
void insertAtfirst(struct Node** head,int data){
    // ek nya pointer create kara
    struct Node * ptr=create(data);
if(*head==NULL){
    *head=ptr;
    return;
}
ptr->next=*head;
*head=ptr;
}

void print(struct Node* head){
    struct Node * curr=head;
    while(curr!=NULL){
        printf("%d ",curr->data);
        printf("->");
        curr=curr->next;
    }
    printf("NULL");
    printf("\n");
}


// struct Node * delpos(struct Node * head,int pos){}
int main(){
    struct Node * head=NULL;
    struct Node * sec;
    struct Node * th;
 insertAtfirst(&head,5);
 insertAtfirst(&head,15);
insertAtLast(&head,4);
insertAtLast(&head,2);
insertAtLast(&head,1);
print(head);

printf("ff");
sort(&head);
print(head);
    return 0;
}