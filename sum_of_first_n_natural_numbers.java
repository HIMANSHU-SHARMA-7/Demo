public class sum_of_first_n_natural_numbers {
    java.util.Scanner sc = new java.util.Scanner(System.in);
    public void main() {
        IO.print("Enter a number: ");
        int n = sc.nextInt();
        sc.close();
        int sum = 0;
        for (int i = 1; i <= n; i++) {
            sum += i;
        }
        IO.print("Sum of first " + n + " natural numbers is: " + sum);
    }
}
