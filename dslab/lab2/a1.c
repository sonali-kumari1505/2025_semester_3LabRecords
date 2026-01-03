#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node * next;
};
static int size=0;
struct Node* createNode(int data){
struct Node * pt=(struct Node *) malloc(sizeof(struct Node));
pt->data=data;
pt->next=NULL;
return pt;
}
struct Node * insertFirst(int data,struct Node * head){
struct Node * curr=createNode(data);
size++;
if(head==NULL){
head=curr;
return head;
}
curr->next=head;
head=curr;
return head;
}
void insertLast(struct Node * head,int data){
    struct Node * curr=createNode(data);
     struct Node * p=head;
     size++;
    if (head==NULL){
        head=curr;
        return ;
    }
    while(p->next!=NULL){
        p=p->next;

    }
    p->next=curr;
    return;
}
//insert at pos
struct Node * insertAtPos(struct Node * head,int data,int pos){
    struct Node * p=createNode(data);
    if(head==NULL && pos>0){
        printf("head is NULL\n");
        return NULL;
    }
    size++;
    if(head==NULL && pos==0) {
head=p;
return head;
    }
    else if (pos==0) {
p->next=head;
head=p;
return head;
    }
    int i=1;
  struct Node* curr=head;
    while(i<pos){
      curr=curr->next;
      i++;
    }
    p->next=curr->next;
    curr->next=p;
return head;
}
//insert at given node

// void delLast(struct NOde ** head){
//     if(*head==NULL){
//         printf("empty");
//         return;
//     }
//     struct Node * slast=*head;
//     struct Node * last=(*head)->next;
//     while(last!=NULL){

//     }

// }

struct Node * delPos (struct Node *head,int pos){
    if (head==NULL ){
        printf("empty");
        return NULL;
    }
    size--;
    if(head->next==NULL){
        free(head);
        return NULL ;
    }
     struct Node *curr=head;
if(pos==0){
head=head->next;
free(curr);
return head;
}
   else{ int i=1;
   
    while(i<pos){
curr=curr->next;
i++;
    }
    struct Node * q=curr->next;
    curr->next=q->next;
    free(q);}
    return head;

}
// Case 4: Deleting the element with a given value from the linked list
struct Node * deleteByValue(struct Node * head, int value){
    struct Node *p = head;
    struct Node *q = head->next;
    while(q->data!=value && q->next!= NULL)
    {
        p = p->next;
        q = q->next;
    }
    
    if(q->data == value){
        p->next = q->next;
        free(q);
    }
    return head;
}

struct Node * delLast(struct Node * head){
    size--;
    struct Node * sl=head;
    struct Node * l=head->next;
    while(l->next!=NULL){
        l=l->next;
        sl=sl->next;
    }
    sl->next=NULL;
    free(l);
    return head;
}
struct Node * delFirst(struct Node * head){
    if(head==NULL){
        printf("empty Head");
        return NULL;
    }
    size--;
    struct Node * p=head;
    head=head->next;
    // p->next=NULL;
    free(p);
    return head;
}

struct Node * delVal (struct Node * head,int val){
  
     struct Node * curr=head;
        struct Node * curr2=head->next;

   
    while(curr2->data!=val && curr2->next!=NULL){
curr=curr->next;
curr2=curr2->next;
    }
   if (curr2->data==val){
    curr->next=curr2->next;
    free(curr2);
   }
    return head;

}
void print(struct Node * head){
 
    struct Node * curr=head;
    while(curr!=NULL){
        printf("%d ->",curr->data);
        curr=curr->next;
    }
    printf("NULL\n"); 
}
int main(){
struct Node * head=NULL;
head =insertFirst(3,head);
// print(head);
head =insertFirst(30,head);
insertLast(head,5);
insertLast(head,50);
print(head);
head=insertAtPos(head,52,1);
print(head);
head=insertAtPos(head,9,0);
print(head);
printf("%d\n",size);
head=insertAtPos(head,900,size);

print(head);
head=delFirst(head);
print(head);

head=delVal(head,5);
printf("\n");
print(head);
// head=delPos(head,3);
// print(head);
// head=delLast(head);
// print(head);
// head=delPos(head,0);
// print(head);
// head=delPos(head,size-1);
// print(head);
// head=delVal(head,3);
// head=deleteByValue(head,5);
print(head);
    return 0;
}