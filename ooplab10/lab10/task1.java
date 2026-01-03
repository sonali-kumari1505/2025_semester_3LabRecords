package lab10;
import java.util.Scanner;
//smart vechicle system
 interface ElectricVechicle {
   public void batManagement();
void status();
    
}l
 interface GasVechicle{
 public void fuelManagement();
void status();
}
class HybridCar implements ElectricVechicle,GasVechicle{
  public  void batManagement(){
System.out.println("this car of hybrid type and work on battery ");
    }
   public void fuelManagement(){
System.out.println("this car of hybrid type and work on fuel also");
    }
  public  void status(){
        System.out.println("hello from hybridCar");
    }
    void drive(boolean start){
System.out.println("car is started driving is :"+start);
    }
}
public class task1 {
    // Scanner sc=new Scanner(System.in);
    public static void main(String[] args){
// HybridCar car1=new HybridCar();

// car1.drive(false);
// car1.batManagement();
// car1.fuelManagement();
// car1.status();
File f=new 
Scanner sc=new Scanner(f);
    }
}