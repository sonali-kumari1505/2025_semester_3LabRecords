#include<stdio.h>
#define S 15
int arr[S];
int i=-1;
void push(int data){
if(i==S-1){
printf("stack is full\n");
return;
}
arr[++i]=data;
return;
}
int pop(){
    if(i==-1){
        printf(" stack empty\n");
        return -1;
    }
    return arr[i--];
}
 void print(){
    if(i==-1){
        return;
    }
   for(int j=0;j<=i;j++){
printf("%d ",arr[j]);
   } 
   printf("\n");
}
int main(){
    push(0);
    push(1);
    push(2);
    push(4);
    push(8);
    push(9);
    print();
    pop();
  
    printf("%d",pop());
      printf("\n");
    print();
    return 0;
}