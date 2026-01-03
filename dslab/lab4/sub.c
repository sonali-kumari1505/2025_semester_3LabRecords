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

struct Node* insert(struct Node * head,int coef,int exp){
    if(coef==0) return head;
struct Node *ptr=create (coef,exp);
    // If list is empty
    if(head==NULL){
       head=ptr;
       return head;
    }

    struct Node *curr=head;
    struct Node *prev=NULL;

    // Traverse to find correct position OR same exponent
    while(curr!=NULL && curr->exp > exp){
        prev=curr;
        curr=curr->next;
    }

    // If same exponent found → update coefficient
    if(curr!=NULL && curr->exp==exp){
        curr->coef += coef;
        if(curr->coef==0){ 
            // Remove term if coef becomes 0
            if(prev==NULL){ // head node
                struct Node *temp=head;
                // free(curr);
                head=head->next;
                free(temp);
                return head;
            }
            prev->next=curr->next;
            free(curr);
        }
        return head;
    }

    // Otherwise insert new node at correct position
    // struct Node *p=create(coef,exp);
    if(prev==NULL){ // insert at head
        // p->next=head;
        // return p;
        ptr->next=head;
        head=ptr;
        return head;
    }
  ptr->next=curr;
  prev->next=ptr;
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
            result = insert(result,-(h2->coef),h2->exp);
            h2=h2->next;
        } 
        else{
            result = insert(result,h->coef-h2->coef,h->exp);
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
    head = insert(head,23,1);
    head = insert(head,2,67);   // merges into 25x^67
    head = insert(head,1,10);
    printf("First polynomial:\n");
    print(head);

    // Second polynomial
    head2 = insert(head2,2,100);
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
