package oopslab.javalab;
public class task4b {
    public static void main(String[] args){

        int n=Integer.parseInt(args[0]);
        for(int i=2;i<=n;i++){
            boolean f=false;
            for(int j=2;j<=Math.sqrt(i);j++){
                if(i%j==0){
                    f=true;
                    break;
                }
            }
            if(!f){
                System.out.print(i + " ");

            }

        }

    }
}
