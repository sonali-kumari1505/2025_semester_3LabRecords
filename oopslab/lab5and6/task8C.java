class Person{
    String name;
    int age;

}
class Employ extends Person{
    double sal;

}
class Manager extends Employ{
    String department;

}
public class task8C {
    public static void main(String[] args){
Manager m=new Manager();
m.department="cse";
m.age=19;
m.name="sonali";
m.sal=2344.5;
System.out.println("name is "+ m.name +", age is " + m.age+", sal is " +m.sal + ", department is "+m.department);
    }
}
