abstract class Shape{
    abstract void calculateArea();
}
class Circle extends Shape{
    int radius;
    Circle(int radius){
this.radius=radius;
    }
    void calculateArea(){
        System.out.println(" circle ares is is=>"+(3.14*radius*radius));
    }
}
class Rectangle extends Shape{
    int l;
    int b;
    Rectangle(int l,int b){
this.l=l;
this.b=b;
    }
  void calculateArea(){
        System.out.println("rectangle ares is is:=>"+(l*b));
    }  
}
public class ex2 {
   public static void main(String[] args){
Rectangle rec1=new Rectangle(43, 20);
rec1.calculateArea();
Circle c1=new Circle(5);
c1.calculateArea();
   } 
}
