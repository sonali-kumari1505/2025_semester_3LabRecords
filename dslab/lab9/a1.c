#include<stdio.h>
int font=-1;
int rear=-1;
#define MAX 8
int arr[MAX];
void insert(int data){
    //push at font
    if(font==MAX-1){
        return;
    }
    font++;
    if(rear==-1){
        rear=0;
    }
    arr[font]=data;
}
//pop from rear
int del(){
if(rear==-1){
    return -1;
}
int x=arr[rear];
if(rear==font){
    font=rear=-1;
}
else{rear++;}
return x;
}
void print(){
    if(rear==-1){
        printf("empty");
        return;
    }
    for(int i=rear;i<=font;i++){
printf("%d\n",arr[i]);
    }
}
int main(){
    insert(3);
    insert(30);

insert(9);
insert(6);

printf("\n");
print();
    return 0;
}