#include<stdio.h>
#define s 5
int arr[s];
int r=-1;
int f=-1;
void insert(int data){
if((r+1)%s==f){
    printf("full");
    return;
}
if(f==-1){
    f=0;
}
r=(r+1)%s;
arr[r]=data;
}
int del(){
    printf("\ndelete\n");
    
if(r==-1||f==-1){
return -1;
}
int x=arr[f];
if(f==r){
    f=-1;
    r=-1;

}
else{
    f=(f+1)%s;
}
return x;
}
void print(){
    for(int i=f;i<=r;i++){
printf("%d",arr[i]);
    }
    printf("\n");
}
int main(){
insert(1);
insert(30);
insert(10);
print();
// insert(300);
// insert(1);
// insert(3);
del();
insert(5);
print();
}