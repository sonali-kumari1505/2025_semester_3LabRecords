package dslab.cses;
import java.util.*;
public class dice {
    public static int dice(int[] dp,int n){
        if(n==0){
            return 1;
        }
        if(dp[n]!=-1){
            return dp[n];
        }
        int sum=0;
        for(int i=1;i<=n;i++){
            sum+=dice(dp,n-i);
        }
        dp[n]=sum;
        return dp[n];
    }
    public static void main(String[] args){
Scanner sc=new Scanner(System.in);
int n=sc.nextInt();
int dp[]=new int[n+1];
Arrays.fill(dp,-1);
System.out.println(dice(dp,n));
    }
}
