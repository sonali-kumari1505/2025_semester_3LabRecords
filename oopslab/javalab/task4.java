package oopslab.javalab;
import java.util.*;

public class task4 {
    public static void main(String[] args){
      for(int i=2;i<=100;i++){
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
