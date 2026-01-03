public class xor {
    public static void main(String[] args){
        int a=Integer.parseInt(args[0]);
        int b=Integer.parseInt(args[1]);
        a=a^b;
        b=b^a;
        a=a^b;
        System.out.println("value of a is" + a);
        System.out.println("value of a is" + b);
    }
}
