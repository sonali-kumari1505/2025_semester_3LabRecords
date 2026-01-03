package oopslab.javalab;
import java.util.*;
public class task3 {
    public static void main(String[] args){
        Scanner sc=new Scanner(System.in);
        System.out.println("enter integer");
        int op1=sc.nextInt();
        System.out.println("enter float");
        float op2=sc.nextFloat();
        System.out.println("addition is:"+ op1+op2);
        System.out.println("subtraction is: "+ (op2-op1));
        System.out.println("multiplication is: " +(op1*op2));
        System.out.println("division is : " + (op1/op2) );


    }
}
