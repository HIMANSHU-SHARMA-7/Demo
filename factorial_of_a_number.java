public class factorial_of_a_number {
    java.util.Scanner sc = new java.util.Scanner(System.in);
    public void main() {
        IO.print("Enter a number: ");
        int n = sc.nextInt();
        sc.close();
        int factorial = 1;
        for (int i = 1; i <= n; i++) {
            factorial *= i;
        }
        IO.print("Factorial of " + n + " is: " + factorial);
    }
}
