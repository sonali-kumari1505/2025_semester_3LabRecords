package oopslab.javalab;
public class task2 {
    public static void main(String[] args){
        for(int i=0;i<args.length;i++){
            System.out.println(args[i]);
        }
        int sum=0;
        for(int i=0;i<args.length;i++){
           int num=Integer.parseInt(args[i]);

           if(num%2==0){
               System.out.print("even number" + num + " ");
           }
           sum+=num;
        }
        System.out.println();
        System.out.println("sum is" + sum);
        System.out.println("average is " + sum/args.length);
        for(int i=args.length-1;i>=0;i--){
            System.out.println(args[i]);
        }
    }
}
