class Address {
    String city;
    String state;

    Address(String city, String state) {
        this.city = city;
        this.state = state;
    }

    void printInfo() {
        System.out.print("City: " + this.city);
        System.out.print("State: " + this.state);
    }
}

class Student {
    int id;
    String name;
    Address address;

    public Student(int id, String name, Address address) {
        this.id = id;
        this.name = name;
        this.address = address;
    }

    void printInfo() {
        System.out.print("ID: " + this.id);
        System.out.println("Name: " + this.name);
        System.out.print("City: " + this.address.city);
        System.out.print("State: " + this.address.state);
    }
    

    public Student shallowCopy() {
        return new Student(id, name, address);//only reference pass
    }

    public Student deepCopy() {
        return new Student(id, name, new Address(address.city, address.state));
    }
}

public class Main {
    public static void main(String[] args) {
        Address a1 = new Address("sitanagar", "gujrat");
        Student s1 = new Student(101, "sonali", a1);
        a1.printInfo();
        System.out.println();

        s1.printInfo();
        System.out.println();

        Student shallowCopy = s1.shallowCopy();
        shallowCopy.address.city = "delhi";
        shallowCopy.address.state = "up";
        System.out.println("Original:");
        s1.printInfo();
        System.out.println("Shallow Copy:");
        shallowCopy.printInfo();
               System.out.println();
        Student deepCopy = s1.deepCopy();
        deepCopy.address.city = "bangalore";
        deepCopy.address.state = "karnataka";
        System.out.println("Original:");
        s1.printInfo();
        System.out.println("Deep Copy:");
        deepCopy.printInfo();
        System.out.println();
       
         a1.printInfo();
    }
}