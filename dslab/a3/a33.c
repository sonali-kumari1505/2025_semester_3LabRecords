#include<stdio.h>
void dectobi(int n);
int main(){
    int n;
    printf("enter n");
    scanf("%d",&n);
    if(n==0){
        printf(0);
    }
    else{
dectobi(n);
    }
    printf("\n");
    return 0;
}
void dectobi(int n){
    if(n==0){
        return;
    }
    
    dectobi(n/2);
    printf("%d",n%2);
    
}
