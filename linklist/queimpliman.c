#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node* next;
};
struct Node *font=NULL;
struct Node *rear=NULL;
struct Node * create(int data){
    struct Node *p=(struct Node *)(malloc(sizeof(struct Node)));
    p->next=NULL;
    p->data=data;
    return p;
}
void enqueue(int data){
struct Node *p=create(data);
if(p==NULL){
    printf("full");
    return;
}
if(font==NULL){
    font=rear=p;
}
else{
    rear->next=p;
    rear=p;
}
}
  int deque(){
    if(font==NULL){
        printf("empty");
        return-1;
    }
struct Node *curr=font;
int x=font->data;
font=font->next;
if(font==NULL){
rear=NULL;
}
return x;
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

int main(){
  print(font);
  deque();
  enqueue(23);
  enqueue(213);
  print(font);
  enqueue(203);
  deque();
    deque();
    print(font);
      deque();
      print(font);
        deque();
   print(font);
  enqueue(23);
  enqueue(213);
  enqueue(203);
   print(font);
    return 0;

}