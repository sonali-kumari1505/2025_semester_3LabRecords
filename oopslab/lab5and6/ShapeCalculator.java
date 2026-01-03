import java.lang.Math;
class ShapeCalculator{
//    double cirA;
//    int recA;
//    int sqA;
//    double triA;
//    double cirP;
//  int recP;
// double triP;
// int sqP;
//
//
//    void calAreaP(double rad){
//             System.out.println("Circle Area: " +  ( rad*rad*3.14));
//        System.out.println("Circle Perimeter: " +(rad*3.14*2) );
//    }
//    void calAreaP(int l,int b){
//        recA=l*b;
//        recP=2*(l*b);
////        System.out.println("Circle Area: " +   );
//        System.out.println("Circle Area: " + ( l*b ));
//        System.out.println("Circle Perimeter: " +(2* (b+l)));
//    }
//    void calcAreaP(int a){
//        sqA=a*a;
//        sqP=4*a;
//    }
//
//  void calAreaP(double s1,double s2,double s3){
//             triP=s1+s2+s3;
//double sp=(s1+s2+s3)/2;
//      triA=Math.sqrt(sp*(sp-s1)*(sp-s2)*(sp-s3));
//  }
//
//
//}
//
//public
//
//
////    public class ShapeCalculator {
//
        // Calculate area and perimeter of a circle
        public void calculate(double radius) {
            double area = Math.PI * radius * radius;
            double perimeter = 2 * Math.PI * radius;
            System.out.println("Circle Area: " + area);
            System.out.println("Circle Perimeter: " + perimeter);
        }

        // Calculate area and perimeter of a rectangle
        public void calculate(double length, double width) {
            double area = length * width;
            double perimeter = 2 * (length + width);
            System.out.println("Rectangle Area: " + area);
            System.out.println("Rectangle Perimeter: " + perimeter);
        }
//
        // Calculate area and perimeter of a triangle
        public void calculate(double side1, double side2, double side3) {
            double semiPerimeter = (side1 + side2 + side3) / 2;
            double area = Math.sqrt(semiPerimeter * (semiPerimeter - side1) * (semiPerimeter - side2) * (semiPerimeter - side3));
            double perimeter = side1 + side2 + side3;
            System.out.println("Triangle Area: " + area);
            System.out.println("Triangle Perimeter: " + perimeter);
        }

        // Calculate area and perimeter of a square
        public void calculate(int side) {
            double area = side * side;
            double perimeter = 4 * side;
            System.out.println("Square Area: " + area);
            System.out.println("Square Perimeter: " + perimeter);
        }
//
        public static void main(String[] args) {
            ShapeCalculator calculator = new ShapeCalculator();
            calculator.calculate(5);
            calculator.calculate(4, 5);
            calculator.calculate(3, 4, 5);
            calculator.calculate(4);
        }
    }
