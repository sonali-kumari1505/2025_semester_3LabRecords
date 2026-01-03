#include<stdio.h>
//circular queue
int rear=-1;
int font=-1;
#define MAX 8
int arr[MAX];
int del(){
if(rear==-1){
    printf("empty");
    return -1;
}
int x=arr[rear];
if(rear==font){
   rear=font=-1;
}
else
{rear=(rear+1)%MAX;}
return x;
}
void insert(int data){
if((font+1)%MAX==rear){
    printf("full ");
return;
}
if(rear==-1){
    rear=0;
}
  font=(font+1)%MAX;
arr[font]=data;

}
void print(){
    if(rear==-1){
        printf("empty");
        return;
    }
    for(int i=rear;i!=font;){
printf("%d\n",arr[i]);
i=(i+1)%MAX;
    }
    printf("%d\n",arr[font]);
    printf("\n");
}
int main(){
    insert(3);
    insert(30);
insert(9);
insert(6);
    insert(3);
    insert(30);
    printf("\n");
print();
  insert(3);
    insert(300);
 printf("\n");
print();


del();
del();
 printf("\n font is");
printf("%d\n",font);
insert(45);
insert(45);
print();
del();
del();
del();
 printf("\n rear is");
printf("%d\n",rear);
print();
del();
del();
del();
del();
print();
del();
 printf("\n rear is");
printf("%d\n",rear);
   printf("\n font is");
printf("%d\n",font);
print();
    return 0;
}