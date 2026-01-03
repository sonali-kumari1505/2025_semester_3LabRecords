#include<stdio.h>
#include<stdlib.h>
struct Node{
    int exp;
    int coef;
    struct Node * next;
};
struct Node * createTerm(int exp,int coef){
    printf("createsert");
    struct Node * ptr=(struct Node *)malloc(sizeof(struct Node));
    ptr->exp=exp;
    ptr->coef=coef;
    ptr->next=NULL;
    return ptr;
}
struct Node * insertTermAtLast(int exp,int coef,struct Node * head){
    printf("unsert");
   
if(head==NULL){
     struct Node * ptr=createTerm(exp,coef);
head=ptr;
return head;
}
// if (ptr==NULL){
//     printf("overflow");
// }
struct Node * curr=head;
while(curr->next!=NULL && curr->next->exp >exp){
    curr=curr->next;
}

if(curr->exp==exp){
curr->coef+=coef;
return head;
}
if(curr->next!=NULL && curr->next->exp==exp){
    curr->next->coef=curr->next->coef+coef;
return head;
}
 struct Node * ptr=createTerm(exp,coef);
if(curr->exp< exp){
    ptr->next=head;
    head=ptr;
    return head;
}
ptr->next=curr->next;
curr->next=ptr;
return head;
}

void print(struct Node * head){
   struct Node * curr=head;
while(curr!=NULL){
       if( curr->coef!=0)
    printf("%dx^%d ", curr->coef,curr->exp);
   if(curr->next!=NULL && curr->next->coef>0)
   {  printf("+");

}
    curr=curr->next;
}
printf("\n");
}
int main(){
    struct Node * head=NULL;
    // printf("enter number of terms in a poly:\n ");
    // int n;
    // scanf("%d",&n);
    // printf("enter  of term of polynomial in descending order of exponent: ");
//   int exp;
    //        int coef;
    // for(int i=0;i<n;i++){
      
    //     printf("enter coef ");
           
    //       scanf("%d",&coef);
    //        printf(" and enter exponent");
    //       scanf("%d",&exp);
    //        insertTermAtLast(exp,coef,&head);
    // }
   head=  insertTermAtLast(2,67,head);
   head=  insertTermAtLast(90,67,head);
     print(head);
    head=  insertTermAtLast(2,-67,head);
    head=  insertTermAtLast(56,0,head);
     head=  insertTermAtLast(0,10,head);
     print(head);

    return 0;
}
