#include<stdio.h>
int gcd(int num1,int num2);
int LCM(int num1,int num2,int gcd);
 int c=0;
int main(){

    int num1,num2;
    printf("enter first  num1");
        scanf("%d",&num1);
       printf("enter first num2");
     scanf("%d",&num2);
     if(num1 <=0 ||num2<=0 ){
        printf(" your input is invalid please enter positive number");
        return 0;
     }
  int GCD=   gcd(num1,num2);
  // int lcm=LCM(num1,num2,GCD);
  printf("%d",GCD);
  return 0;
}
int gcd(int a,int b){

    if(a==0){
       
        return b;
    }
 c++;
return gcd( a%b,a);

}
// int LCM(int num1,int num2,int gcd){
//   printf("%d\n count is %d\n",gcd,c);
  
//   return(num1 * num2)/gcd;
  
   
// }