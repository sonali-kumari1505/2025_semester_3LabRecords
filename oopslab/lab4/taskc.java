import java.util.Scanner;



public class taskc{
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        System.out.print("Enter number of employees: ");
        int n = sc.nextInt();

        Employee[] employees = new Employee[n];

        // Input employee details
        for (int i = 0; i < n; i++) {
            employees[i] = new Employee();
            System.out.println("\nEnter details for Employee " );
            System.out.print("ID: ");
            employees[i].id = sc.nextInt();
            sc.nextLine(); // consume leftover newline
            System.out.print("Name: ");
            employees[i].name = sc.nextLine();
            System.out.print("Age: ");
            employees[i].age = sc.nextInt();
            System.out.print("Basic Salary: ");
            employees[i].basicSalary = sc.nextDouble();

            employees[i].calculateGrossSalary();
        }

        // Display in tabular form
        System.out.println("\n--------------------------------------------------------------");
        System.out.printf("%-5s %-15s %-5s %-15s %-15s\n", "ID", "Name", "Age", "Basic Salary", "Gross Salary");
        System.out.println("--------------------------------------------------------------");
        for (Employee e : employees) {
            System.out.printf("%-5d %-15s %-5d %-15.2f %-15.2f\n", e.id, e.name, e.age, e.basicSalary, e.grossSalary);
        }
        System.out.println("--------------------------------------------------------------");

        sc.close();
    }
}
class Employee {
    int id;
    String name;
    int age;
    double basicSalary;
    double grossSalary;

    // Method to calculate gross salary
    void calculateGrossSalary() {
        double DA = 0.5 * basicSalary;   // 50% of basic
        double HRA = 0.2 * basicSalary;  // 20% of basic
        grossSalary = basicSalary + DA + HRA;
    }
 
}