package polymorphismproject;

import java.util.ArrayList;
import java.util.Scanner;

public class Main {

    public static void main(String[] args) {

        Scanner input = new Scanner(System.in);
        ArrayList<Employee> employees = new ArrayList<>();

        int choice;

        do {
            System.out.println("\n========== Employee Salary System ==========");
            System.out.println("1. Add Full Time Employee");
            System.out.println("2. Add Part Time Employee");
            System.out.println("3. Display All Employees");
            System.out.println("4. Exit");
            System.out.print("Enter your choice: ");

            choice = input.nextInt();
            input.nextLine(); // clear buffer

            switch (choice) {

                case 1:
                    System.out.print("Enter employee name: ");
                    String ftName = input.nextLine();

                    System.out.print("Enter monthly salary: ");
                    double monthlySalary = input.nextDouble();

                    employees.add(new FullTimeEmployee(ftName, monthlySalary));
                    System.out.println("Full Time Employee Added Successfully!");
                    break;

                case 2:
                    System.out.print("Enter employee name: ");
                    String ptName = input.nextLine();

                    System.out.print("Enter hours worked: ");
                    int hours = input.nextInt();

                    System.out.print("Enter hourly rate: ");
                    double rate = input.nextDouble();

                    employees.add(new PartTimeEmployee(ptName, hours, rate));
                    System.out.println("Part Time Employee Added Successfully!");
                    break;

                case 3:
                    System.out.println("\n========== Employee List ==========");
                    if (employees.isEmpty()) {
                        System.out.println("No employees found!");
                    } else {
                        for (Employee emp : employees) {
                            emp.displayInfo(); // Polymorphism
                            System.out.println("----------------------------------");
                        }
                    }
                    break;

                case 4:
                    System.out.println("Exiting program... Goodbye!");
                    break;

                default:
                    System.out.println("Invalid choice! Please try again.");
            }

        } while (choice != 4);

        input.close();
    }
}