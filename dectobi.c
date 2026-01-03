#include<stdio.h>
int genDectoBi(int n);
int main(){
    printf(" enter number");
    int n;
    scanf("%d",&n);
    // int n=8;
    int bi=genDectoBi(n);
    printf("%d",bi);
    return 0;
}
int genDectoBi(int n){

int res=0;
int c=0;
while(n>0){
    res*=10;
    if((n &1)==1){
        res+=1;
        while(c>0){
            res*=10;
            c--;
        }

    }
    else{
       c++;//count 0;
    }
    n>>=1;
}
return res ;
}