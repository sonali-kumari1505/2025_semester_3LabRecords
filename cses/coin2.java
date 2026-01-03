import java.util.Scanner;
import java.util.Arrays;

public class coin2 {
//    public static long ans(long ar[],long sum,int idx){
// if(sum==0)return 1L;
// if(idx==ar.length)return 0L;

// long w2=0L;
// if(sum-ar[idx]>=0){
//     w2=ans(ar,sum-ar[idx],idx);
// }
// long w1=ans(ar,sum,idx+1);
// return w2+w1;
//     }
       public static long ans(long ar[],long[][] dp,long sum,int idx){
if(sum==0)return 1L;
if(idx==ar.length)return 0L;
if(dp[idx][(int)sum]!=-1)return dp[idx][(int)sum];
long w2=0L;
if(sum-ar[idx]>=0){
    w2=ans(ar,dp,sum-ar[idx],idx);
}
long w1=ans(ar,dp,sum,idx+1);
dp[idx][(int)sum]= w2+w1;
return dp[idx][(int)sum];
    }
       public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int n = sc.nextInt();   
        long x = sc.nextLong();   
long dp[][]=new long[n][(int)(x+1L)];
        long[] ar = new long[n];
        for (int i = 0; i < n; i++) {
            ar[i] = sc.nextLong();
        }
       for(int i=0;i<n;i++){
        for(int j=0;j<(int)(x+1L);j++){
            dp[i][j]=-1;
        }
       }
System.out.println(ans(ar,dp,x,0));
}
}