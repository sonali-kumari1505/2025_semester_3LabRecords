import java.util.*;
public class task4 {
    
    public static void main(String[] args){
        int jagarr[][]=new int[4][];
        jagarr[0]=new int[10];
          jagarr[1]=new int[8];
            jagarr[2]=new int[6];
              jagarr[3]=new int[4];
              jagarr[0][9]=1;
              jagarr[1][5]=1;
              jagarr[2][4]=1;
              jagarr[3][2]=1;
              jagarr[0][2]=1;
              int count=0;
              int ec=0;
System.out.println("status of seat (here 0 for unbooked seat and 1 for booked seat):->");
        for(int i=0;i<jagarr.length;i++){
            for(int j=0;j<jagarr[i].length;j++){
                // System.out.print("status of seat"+i +"th row"+j+"th col is"+jagarr[i][j]+ " ");
 System.out.print(jagarr[i][j]+ " ");
count++;
if(jagarr[i][j]==1){
ec++;
                }
            }
            System.out.println();
        }
  
        // System.out.println(s);
        System.out.println("total number of seats in cinema is:->"+count);
        System.out.println("total number of empty seats in cinema is:->"+ec);
        System.out.println("total number of filled  seats in cinema is:->"+(count-ec));

    }
}
