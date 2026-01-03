import java.util.Scanner;

interface ElectricVechicle {
   public void batManagement();
void status(String s);
    
}
 interface GasVechicle{
 public void fuelManagement();
void status(boolean b);
}
class HybridCar implements ElectricVechicle,GasVechicle{
  public  void batManagement(){
System.out.println("this car of hybrid type and work on battery ");
    }
   public void fuelManagement(){
System.out.println("this car of hybrid type and work on fuel also");
    }
  public  void status(String state){
        System.out.println("hello from hybridCar and status of car is"+state);
    }
     public  void status(boolean boo){
        System.out.println(" is full  updated in vechicle"+(boo));
    }
    void drive(boolean start){
System.out.println(" is car started  :"+start);
    }
}

public class task10a {
        // Scanner sc=new Scanner(System.in);
    public static void main(String[] args){
HybridCar car1=new HybridCar();

car1.drive(false);
car1.batManagement();
car1.fuelManagement();
car1.status(true);
car1.status("driving");
    }
}
