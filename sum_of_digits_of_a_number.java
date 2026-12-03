public class sum_of_digits_of_a_number {
    java.util.Scanner sc = new java.util.Scanner(System.in);
    public void main() {
        IO.print("Enter a number: ");
        int n = sc.nextInt();
        sc.close();
        int sum = 0;
        while (n != 0) {
            sum += n % 10;
            n /= 10;
        }
        IO.print("Sum of digits is: " + sum);
    }
}
