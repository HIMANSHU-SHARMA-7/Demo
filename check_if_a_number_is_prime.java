public class check_if_a_number_is_prime {
    java.util.Scanner sc = new java.util.Scanner(System.in);
    public void main() {
        IO.print("Enter a number: ");
        int n = sc.nextInt();
        sc.close();
        boolean isPrime = true;
        if (n <= 1) {
            isPrime = false;
        } else {
            for (int i = 2; i <= Math.sqrt(n); i++) {
                if (n % i == 0) {
                    isPrime = false;
                    break;
                }
            }
        }
        if (isPrime) {
            IO.print(n + " is a prime number.");
        } else {
            IO.print(n + " is not a prime number.");
        }
    }
}
