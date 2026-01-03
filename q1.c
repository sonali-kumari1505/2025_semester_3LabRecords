#include <stdio.h>
#include <stdlib.h>
typedef struct Node{
    int data;
    struct Node* next;

}Node;
Node* createNode(int data){
Node* newNode=(Node*) malloc(sizeof(Node));
if(!newNode){
    printf("memoery error\n");
    return NULL;
}
newNode->data=data;
newNode->next=NULL;
return newNode;
}

// void deleteNode(Node** head,int data){
//     if(*head==NULL){
//         return;
//     }
 
//     if((*head)->data==data){
//         Node* temp=*head;
//         *head=(*head)->next;
//         free(temp);
//     }
//     else{
//         Node* temp=*head;
//         while(temp->next!= NULL){
//             if(temp->next->data==data){
//                 Node* nodetodelete=temp->next;
//                 temp->next=temp->next->next;
//                 free(nodetodelete);
//                 return;
//             }
//             temp=temp->next;
//         }
//     }
// }
void insertAtPos(Node** head,int data,int pos){
Node* newNode=createNode(data);
if(*head==NULL ||pos==0){
    newNode->next=*head;
   *head=newNode;
}
else{
    Node* temp=*head;
    int cp=0;
    while(temp->next!=NULL && cp<pos-1){
        temp=temp->next;
        cp++;
    }
    if(cp!=pos-1){
        printf("position out of bounds");
        free(newNode);
        return;
    }
    newNode->next=temp->next;
    temp->next=newNode;
}
}
Node* deleteNode(Node* head,int pos){
    Node* temp=head;
    Node* prev=NULL;
    if(temp==NULL){
        return head;
    }
if(pos==0){
    head=temp->next;
    free(temp);
    return head;
}
for(int i=0;i<pos-1 && temp!=NULL;i++){
    temp=temp->next;
}
if(temp==NULL ||temp->next==NULL){
    printf("position is out of bounds to delete");
    return head;
}
Node* nodetodelete=temp->next;
temp->next=temp->next->next;
return head;
}
void printList(Node* head){
    Node* temp=head;
    while(temp!=NULL){
        printf("%d->",temp->data);
        temp=temp->next;
    }
    printf("NULL\n");
}
int main() {
   Node* head=NULL;
   int a;
   printf("enter position");
   scanf("%d",a);
 
   insertAtPos(&head,20,1);
   insertAtPos(&head,13,2);
   insertAtPos(&head,1,1);
     insertAtPos(&head,-2,10);
       insertAtPos(&head,1230,a);
   printList(head);
    return 0;
}