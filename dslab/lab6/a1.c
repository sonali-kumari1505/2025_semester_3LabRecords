#include<stdio.h>
#include<stdlib.h>
// represent a sparse matrix using linked list;

struct Node {
    int row;
    int col;
    int data;
struct Node *next;
};
struct Node *  create(int row,int data,int col){
    struct Node * p=(struct Node*)malloc(sizeof(struct Node));
    p->row=row;
    p->col=col;
    p->data=data;
    p->next=NULL;
return p;
  }
void insertTerm(int row,int col,int data,struct Node ** head){
struct Node *p=create(row,data,col);
if(*head==NULL){
*head=p;
return ;
}
struct Node *curr=*head;
while(curr->next!=NULL){
curr=curr->next;
}
curr->next=p;
  }
  void Transpose(struct Node ** head){
    if(*head==NULL){
        return ;
    }
    struct Node *curr=*head;
    while (curr!=NULL){
int temp=curr->row;
curr->row=curr->col;
curr->col=temp;
curr=curr->next;
    }
  }
void sort(struct Node** head) {struct Node* current = *head;int swapped; do {       
     swapped = 0;current = *head; 
    while ( current->next != NULL) {
if ((current->next->row < current->row) || (current->next->row == current->row &&current->next->col < current->col)) {
                // Swap the nodes
                struct Node* temp = current->next;
                current->next = temp->next;
                temp->next = current;
                // Update the head if necessary
                if(current == *head) {
                    *head = temp;
                } else {
                    struct Node* prev = *head;
                    while (prev->next != current) {
                        prev = prev->next;}
                    prev->next = temp;}
                // Swap current and temp
               
                swapped = 1;}  current = current->next;
              
            }
        }  while (swapped);
}    

void print(struct Node * head){
struct Node * curr=head;
printf("\n");
while(curr!=NULL){
    printf("\n");
    printf("%d\t %d\t %d\t",curr->row,curr->col,curr->data);
    printf("\n");
    curr=curr->next;
}
printf("\n");
}
int main(){
    struct Node *head=NULL;
    insertTerm(0,3,7,&head);
 insertTerm(1,2,4,&head);
  insertTerm(1,4,2,&head);
  insertTerm(2,4,4,&head);
//   insertTerm(3,2,5,&head);
//    insertTerm(3,1,4,&head);
printf("first sparse matrix is:->");
printf("\n");
print(head);
printf("transpose is:->");
Transpose(&head);
      sort(&head);
    print(head);
    return 0;
}