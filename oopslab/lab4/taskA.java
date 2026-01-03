import java.util.*;
public class taskA {

    public static void main(String[] args){
        Scanner sc=new Scanner(System.in);
        System.out.println("enter input for guessing the number"+ "input= :");
        int input=sc.nextInt();
        double randomValue = Math.random();
                int rn = (int)(Math.random() * 100) + 1;
              while(rn!=input){
            if (input >rn){
                System.out.println("your input is too high enter lesser number");
                input=sc.nextInt();
            }
            else if ((input*60)<rn ){
                System.out.println("your input is  too low so enter greater number");
                input=sc.nextInt();
            }
           else{
                System.out.println("your input is low so enter greater number");
                input=sc.nextInt();
            }

        }
        if (input==rn){
            System.out.println("your guess the correct number ");
        }
    }
}
