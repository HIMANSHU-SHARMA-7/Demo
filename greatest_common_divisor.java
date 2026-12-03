public class greatest_common_divisor {
    java.util.Scanner sc = new java.util.Scanner(System.in);
    public void main() {
        IO.print("Enter first number: ");
        int a = sc.nextInt();
        IO.print("Enter second number: ");
        int b = sc.nextInt();
        sc.close();
        int gcd = computeGCD(a, b);
        IO.print("The GCD of " + a + " and " + b + " is: " + gcd);
    }

    public int computeGCD(int a, int b) {
        if (b == 0) {
            return a;
        }
        return computeGCD(b, a % b);
    }
}
