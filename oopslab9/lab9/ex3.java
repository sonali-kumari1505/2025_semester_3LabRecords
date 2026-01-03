import java.util.Scanner;
abstract class Vechicle{
    String brand;
    String model;
    int rp;
    Vechicle(){
       brand="unknown";
       model=null;
rp=250;
    }
    abstract void calrentalCost(int days);
   void displayDetails(){
    System.out.println("brand is:"+ this.brand);
    System.out.println("model is:"+this.model);
    System.out.println("rental cost per day of  is:"+this.rp);
   }

}
class Car extends Vechicle{
int seatingCapacity;
Car(){
    //brandmodelrp
seatingCapacity=5;
}
void calrentalCost(int days){
System.out.println("total rental cost of car is: "+(days*this.rp));
}
}
class Bike extends Vechicle{
    boolean hemletIncluded;
void calrentalCost(int days){
    System.out.println("total rental costof bike is: "+(days*this.rp));
}
Bike(){
    //brand modelrp
hemletIncluded=true;
}
}
public class ex3 {
    public static void main(String[] args){
Scanner sc=new Scanner(System.in);
Car car1=new Car();
System.out.println("enter details of  car, brand,model ,rental price");
car1.brand=sc.next();

car1.model=sc.next();
car1.rp=sc.nextInt();
System.out.println("enter seating capacity of car:");
car1.seatingCapacity=sc.nextInt();
Bike b1=new Bike();
System.out.println("enter details of bike namely brand model rental price");
b1.brand=sc.next();
b1.model=sc.next();
b1.rp=sc.nextInt();
System.out.println("bike has hemlet included");
b1.hemletIncluded=sc.nextBoolean();
System.out.println("enter number of day bike rented:");
int bday=sc.nextInt();
b1.calrentalCost(bday);
System.out.println("enter number of day car rented:");
int cday=sc.nextInt();
car1.calrentalCost(cday);
System.out.println("details of vechicle is:");
car1.displayDetails();
b1.displayDetails();
    }
}



	
	
	
	