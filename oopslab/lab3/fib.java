import java.util.*;
public class fib {
    public static void fibn(int num){
        if(num<0){
            System.out.println("enter a valid input");
            return ;
        }
        int a=0;
        int b=1;

 while(a<=num){
     System.out.print(a);

     int t=a+b;

    a=b;
    b=t;

 }
        System.out.println();
    }
    public static void main(String[] args){

        int n=Integer.parseInt(args[0]);
     fibn(n);
        Scanner sc=new Scanner(System.in);
        System.out.println("enter inp");
        int n2=sc.nextInt();
       fibn(n2);
    }
}
