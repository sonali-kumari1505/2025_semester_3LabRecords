import java.util.*;
class d {
    public static int  row(int[][] matrix,int l1,int h1,int col,int target){
        while(l1<=h1){
            int m1=(l1+h1)/2;
            System.out.println(m1+ " is m1");
            if( matrix[m1][0]<=target && target<=matrix[m1][col]){
                System.out.println(m1+ " is m1");
                return m1;
            }
            else  if( matrix[m1][0]>target){
                h1=m1-1;
            }
            else {
                l1=m1+1;
            }
        }
        return -1;
    }
    public static boolean searchMatrix(int[][] matrix, int target) {
        int l1=0;
        int l2=0;
        int h1=matrix.length-1;
        int col=matrix[0].length-1;
        int r=row(matrix,l1,h1,col,target);
        System.out.println(r);
        if(r==-1) return false;
        while(l2<=col){
            int mid=(l2+col)/2;
            if(matrix[r][mid]==target){
                return true;
            }
            else if(matrix[r][mid]>target){
                col=mid-1;
            }
            else{
                l2=mid+1;
            }
        }
        return false;
    }
public static void f(int[] arr,int n,int max){
        if(n==-1){
            System.out.println("max is" +max);
            return;
        }
        if (max<arr[n]){
            max=arr[n];
        }
        f(arr,n-1,max);
}

    public static void main(String[] args) {
        int[][] matrix= {{1,3,5,7},{10,11,16,20},{23,30,34,60}};
        System.out.println(searchMatrix(matrix, -30));
        int[] arr={1,2,45,2};
       f(arr,3,0);
    }
}

