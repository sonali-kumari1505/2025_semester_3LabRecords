public class factrec {
    public static void factn(int n,int i){
        if(n==1){
            System.out.println(i);
            return ;
        }
//        int fact=factn(n-1) * n;
        factn(n-1,i*n) ;

    }
    public static void main(String[] args){
//        int n=Integer.parseInt(args[0]);
//        System.out.println( factn(6));
        factn(6,1);
    }
}
