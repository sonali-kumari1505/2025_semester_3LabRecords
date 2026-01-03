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
struct Node * insertAfterNode(struct Node * head,struct Node * given,int data){
    struct Node * ptr=(struct Node *)malloc(sizeof(struct Node));
    ptr->data=data;
   ptr->next= given->next;
   given->next=ptr;
   return head;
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
void insertBtw(struct Node ** head,int data,int pos){
    struct Node * ptr=(struct Node *)malloc(sizeof(struct Node));
    if(pos==0){
        insertAtfirst(head,data);
        
    }
    int i=1;
    struct Node * curr=*head;
while(i<pos){
curr=curr->next;
i++;
}
ptr->data=data;
ptr->next=curr->next;
curr->next=ptr;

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
// struct Node * rev(struct Node* head){
//     struct Node * p=NULL;
//     struct Node * curr=head;
  
//     // curr->next=NULL;
//     while(curr!=NULL){
//        struct Node * n=curr->next;
//        curr->next=p;
//        //update
//        p=curr;
//        curr=n;
//     }
//     // head->next=NULL;
//     // head=p;
//     return p;
// }
struct Node * rev(struct Node* head){

if(head==NULL||head->next==NULL){
    return head;
}
       struct Node * n=rev(head->next);
       head->next->next=head;
       head->next=NULL;
       printf("%d",n->data);
       return n;
}
struct Node * delfirst(struct Node *head){
    if(head==NULL){
        printf("underflow");
        return NULL;
    }
     struct Node *t=head;
head=head->next;
free(t);
return head;
}
// dellast
struct Node * dellast(struct Node * head){
struct Node *p=head;
struct Node *sp=head->next;
      if(head==NULL){
     
        return NULL;
    }
    
      if(head->next==NULL){
     head=NULL;
        return NULL;
    }
         // curr=head;
    while(sp->next!=NULL){
       sp=sp->next;
       p=p->next;
    }
  p->next=NULL;
   free(sp);
      return head;
}
// struct Node * delpos(struct Node * head,int pos){}
int main(){
    struct Node * head=NULL;
    struct Node * sec;
    struct Node * th;
    // head=(struct Node*)malloc(sizeof(struct Node));
    sec=(struct Node*)malloc(sizeof(struct Node));
th=(struct Node*)malloc(sizeof(struct Node));

// insertAtfirst(&head,8809);
// head->data=9;
// head->next=sec;
// th->data=90;
// sec->data=79;
// sec->next=th;
// th->next=NULL;
// print(head);
// head=insertAtfirst(head,0);
// print(head);
insertAtLast(&head,3);
insertAtLast(&head,4);
insertAtLast(&head,2);
insertAtLast(&head,1);
print(head);
// // print(head);
// insertBtw(&head,4,0);
// print(head);
// head=insertAfterNode(head,head->next->next,200000);
// insertBtw(&head,40000,1);
printf("ff");
head=rev(head);
print(head);
// printf("Fff");
    return 0;
}