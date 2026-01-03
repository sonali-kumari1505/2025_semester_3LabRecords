#include<stdio.h>
#include<stdlib.h>

struct Node {
    int exp;
    int coef;
    struct Node *next;
};

struct Node * create(int coef,int exp){
    struct Node * p=(struct Node *)malloc(sizeof(struct Node));
    p->exp=exp;
    p->coef=coef;
    p->next=NULL;
    return p;
}



struct Node * insert(struct Node * head,int coef,int exp){
    printf("unsert");
   
if(head==NULL){
     struct Node * ptr=create(coef,exp);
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
 struct Node * ptr=create(coef,exp);
if(curr->exp< exp){
    ptr->next=head;
    head=ptr;
    return head;
}
ptr->next=curr->next;
curr->next=ptr;
return head;
}


struct Node * addPoly(struct Node * head,struct Node * head2,struct Node *result){
    struct Node *h=head;
    struct Node *h2=head2;
    while(h!=NULL && h2!=NULL){
        if(h->exp > h2->exp){
            result = insert(result,h->coef,h->exp);
            h=h->next;
        }
        else if(h->exp < h2->exp){
            result = insert(result,h2->coef,h2->exp);
            h2=h2->next;
        } 
        else{
            result = insert(result,h->coef+h2->coef,h->exp);
            h=h->next;
            h2=h2->next;
        }
    }
    while(h!=NULL){
        result = insert(result,h->coef,h->exp);
        h=h->next;
    }
    while(h2!=NULL){
        result = insert(result,h2->coef,h2->exp);
        h2=h2->next;
    }
    return result;
}

void print(struct Node * head){
    if(head==NULL){
        printf("empty\n");
        return;
    }
    struct Node * curr=head;
    while(curr!=NULL){
        printf("%dx^%d",curr->coef,curr->exp);
        if(curr->next!=NULL){
            printf(" + ");
        }
        curr=curr->next;
    }
    printf("\n");
}

int main(){
    struct Node *head=NULL;
    struct Node *head2=NULL;
    struct Node *result=NULL;   // initialize result

    // First polynomial
    head = insert(head,23,67);
    head = insert(head,2,67);   // merges into 25x^67
    head = insert(head,1,10);
    printf("First polynomial:\n");
    print(head);

    // Second polynomial
    head2 = insert(head2,2,67);
    head2 = insert(head2,20,7);
     head2 = insert(head2,20,10);
    printf("Second polynomial:\n");
    print(head2);
 head = insert(head,-1,10);
    printf("First polynomial:\n");
    print(head);
     head = insert(head,-4,10);
    printf("First polynomial:\n");
    print(head);
    // Add polynomials
    result = addPoly(head,head2,result);
    printf("Result:\n");
    print(result);

    return 0;
}

