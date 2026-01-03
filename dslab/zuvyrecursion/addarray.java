import java.util.*;
// pakage zuvyrecursion;
// public class addarray{
//     public static int sum(int[] arr,int s){
// if(s==0){
//     return arr[0];
// }
// int summ1=sum(arr,s-1);
// return (summ1+arr[s]);
//     }
//     public static void main(String[] args){
//         int[] arr={1,2,3};
//        int r= sum(arr,2);
//        System.out.println(r);
//     }
// }
public class addarray{
//     public static boolean sum(int[] arr,int s,int s1){
//         if(arr[s]==s1)return true;
// if(s==0){
//     return false;
// }
// // int summ1=sum(arr,s-1);

// return sum(arr,s-1,s1);
//     }
// public static int gcd(int a,int b){
//     if(a==0){
//         return b;
//     }
//     return gcd(b%a,a);
// }
public static int bs(int[] arr,int t,int l,int h){
    if(l>h){
        return -1;
    }
    int m=(l+h)/2;
  if(arr[m]>t){
return bs(arr,t,l,m-1);
  }
  else if(arr[m]==t){
    return m;
  }
  else{
    return bs(arr,t,m+1,h);
  }
}
    public static void main(String[] args){
            //  System.out.println( gcd(49,7));
            int[] ar={1,2,3,4,5,6};
   System.out.println(bs(ar,14,0,ar.length-1));
    }
}