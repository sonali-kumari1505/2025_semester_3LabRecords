class Emp{
  public  int id;
   public String name;
  public  double sal;
    Emp(){
id=0;
name="unknown";
sal=0;
    }
    Emp(int id,String name,double sal){
        this.id=id;
        this.sal=sal<0?0:sal;
        this.name=name;
    }
    Emp(int id,String name){
        this.id=id;
        this.sal=30000;
        this.name=name;
    }
    void displayInfo(){
        System.out.println("employee id is: "+(this.id));
        System.out.println("employee name is: "+(this.name));
        System.out.println("employee sal is: "+(this.sal));
    }
}
public class task6b {
    public static void main(String[] args){
        Emp e3=new Emp();
                e3.displayInfo();

        Emp e2=new Emp(101,"sonali");
        e2.displayInfo();
        Emp e1=new Emp(103,"sona",1222.34);

        e1.displayInfo();
    }
}
