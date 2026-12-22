import java.util.Scanner;

public class ForceAreaCalculator {

    private static final Scanner sc = new Scanner(System.in);

    public static void main(String[] args) {
        int choice;
        do {
            printMenu();
            choice = (int) readNumber("Choose an option: ");
            switch (choice) {
                case 1 -> force();
                case 2 -> rectangleArea();
                case 3 -> circleArea();
                case 4 -> triangleArea();
                case 5 -> pressure();
                case 0 -> System.out.println("Goodbye!");
                default -> System.out.println("Invalid option. Try again.");
            }
        } while (choice != 0);
    }

    static void printMenu() {
        System.out.println("\n=== Force & Area Calculator ===");
        System.out.println("1. Force (F = m x a)");
        System.out.println("2. Area of a rectangle");
        System.out.println("3. Area of a circle");
        System.out.println("4. Area of a triangle");
        System.out.println("5. Pressure (P = F / A)");
        System.out.println("0. Exit");
    }

    static void force() {
        double mass = readNumber("Mass (kg): ");
        double acc = readNumber("Acceleration (m/s^2): ");
        System.out.printf("Force = %.2f N%n", mass * acc);
    }

    static void rectangleArea() {
        double l = readNumber("Length (m): ");
        double w = readNumber("Width (m): ");
        System.out.printf("Area = %.2f m^2%n", l * w);
    }

    static void circleArea() {
        double r = readNumber("Radius (m): ");
        System.out.printf("Area = %.2f m^2%n", Math.PI * r * r);
    }

    static void triangleArea() {
        double b = readNumber("Base (m): ");
        double h = readNumber("Height (m): ");
        System.out.printf("Area = %.2f m^2%n", 0.5 * b * h);
    }

    static void pressure() {
        double f = readNumber("Force (N): ");
        double a = readNumber("Area (m^2): ");
        if (a == 0) {
            System.out.println("Area cannot be zero.");
            return;
        }
        System.out.printf("Pressure = %.2f Pa%n", f / a);
    }

    static double readNumber(String prompt) {
        while (true) {
            System.out.print(prompt);
            String line = sc.nextLine().trim();
            try {
                return Double.parseDouble(line);
            } catch (NumberFormatException e) {
                System.out.println("Please enter a valid number.");
            }
        }
    }
}
