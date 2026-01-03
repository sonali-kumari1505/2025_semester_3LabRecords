import java.util.*;
public class pythagoras {
    public static void triplet(int limit){
        ArrayList<ArrayList<Integer>> lists=new ArrayList<>();
        System.out.println("Pythagorean triplets till " + limit + " are:");
        for(int i=3;i<=limit;i++){
int j=i-1;
int k=1;
while(k<j){
                    if((i*i) ==(j*j )+ (k*k)){
                        ArrayList<Integer> li=new ArrayList<>();


              li.add(k );
                        li.add(j);
                        li.add(i);
              lists.add(li);
              break;
                    }
                    else if((i*i) >(j*j )+ (k*k)){
                        k++;
                    }
                    else{
                        j--;
                    }
                }
            }


        System.out.println(lists);
    }
    public static void main(String[] args){
//        System.out.println("enter argument");
//        int n=Integer.parseInt(args[0]);
//        triplet(n);
        Scanner sc=new Scanner(System.in);
        System.out.println("enter number");
        int n2=sc.nextInt();
        triplet(n2);
    }
}

