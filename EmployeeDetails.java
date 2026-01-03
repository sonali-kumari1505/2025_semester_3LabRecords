import java.util.Scanner;
public   class EmployeeDetails {
public static class Employee {
    int id;
    String name;
    int age;
    double basicSalary;
    double grossSalary;

    void calculateGross() {
        double da = 0.80 * basicSalary;
        double hra = 0.10 * basicSalary;
        grossSalary = basicSalary + da + hra;
    }
}


    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        System.out.print("Enter number of employees: ");
        int n = sc.nextInt();

        Employee[] emp = new Employee[n];

        // Input details
        for (int i = 0; i < n; i++) {
            emp[i] = new Employee();

            System.out.println("\nEnter details for employee " + (i + 1) + ":");

            System.out.print("ID: ");
            emp[i].id = sc.nextInt();

            System.out.print("Name: ");
            sc.nextLine();  // Consume newline left-over
            emp[i].name = sc.nextLine();

            System.out.print("Age: ");
            emp[i].age = sc.nextInt();

            System.out.print("Basic Salary: ");
            emp[i].basicSalary = sc.nextDouble();

            emp[i].calculateGross();
        }

        // Output table
        System.out.printf("\n%-10s %-20s %-5s %-15s %-15s\n", "ID", "Name", "Age", "Basic Salary", "Gross Salary");
        System.out.println("--------------------------------------------------------------------------");

        for (int i = 0; i < n; i++) {
            System.out.printf("%-10d %-20s %-5d %-15.2f %-15.2f\n",
                    emp[i].id, emp[i].name, emp[i].age, emp[i].basicSalary, emp[i].grossSalary);
        }

        sc.close();
    }
}
