class student{
    private String name;
    private int grade;
    student(String name,int grade){
        this.grade=grade;
        this.name=name;
    }
    void displayInfo(){
        System.out.println("student name is:->"+ (this.name));
        System.out.println("student grade is:->"+(this.grade));
    }
}
public class task6a {
    public static void main(String[] args){
student s1=new student("sonali",10);
student s2=new student("raj",9);
s1.displayInfo();
s2.displayInfo();
    }
}
