package cses;
import java.util.Scanner;
import java.util.Arrays;
public class mincoin{
    // public static int ans(int[] ar,int n,int x){
    //     if(x==0){
    //         return 0;
    //     }
    //     if(x<0){
    //         return 0;
    //     }
    //     int ans=Integer.MAX_VALUE;
    //     for(int i=0;i<n;i++){
    //         if(x-ar[i]>=0)
    //      ans=   Math.min(ans,1+ans(ar,n,x-ar[i]));
    //     }
    //     return ans;
    // }
//     public static int memans(int ar[],int dp[],int n,int x){
//  if(x==0){
//             return 0;
//         }
//         if(x<0){
//             return 0;
//         }
//         if(dp[x]!=-1){
//             return dp[x];
//         }
//         int ans=Integer.MAX_VALUE;
//         for(int i=0;i<n;i++){
//             if(x-ar[i]>=0)
//          ans=   Math.min(ans,1+memans(ar,dp,n,x-ar[i]));
//         }
//         dp[x]=ans;
//         return dp[x];
//     }


//     public static int memans(int ar[],int dp[],int n,int x){
// dp[0]=0;
//         if(dp[x]!=-1){
//             return dp[x];
//         }
       
//         for(int j=1;j<=x;j++){
//              int ans=Integer.MAX_VALUE;
//         for(int i=0;i<n;i++){
//             if(j-ar[i]>=0)
//          ans=   Math.min(ans,1+dp[j-ar[i]]);
//         }
//         dp[j]=ans;
//     }
       
//         return dp[x];
//     }
    static final long MOD = 1000000007;

    public static long memans(long[] ar, int n, int x) {

        long[] dp = new long[x + 1];
        dp[0] = 1;

        for (int j = 1; j <= x; j++) {
            for (int i = 0; i < n; i++) {
                if (j - ar[i] >= 0) {
                    dp[j] = (dp[j] + dp[(int)(j - ar[i])]) % MOD;
                }
            }
        }
        return dp[x];
    }

    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int n = sc.nextInt();   
        int x = sc.nextInt();   

        long[] ar = new long[n];
        for (int i = 0; i < n; i++) {
            ar[i] = sc.nextLong();
        }

        System.out.println(memans(ar, n, x));
    }
}

