public class fibonacci_series_up_to_n_numbers {
    java.util.Scanner sc = new java.util.Scanner(System.in);
    public void main() {
        IO.print("Enter a number: ");
        int n = sc.nextInt();
        sc.close();
        int first = 0, second = 1;
        IO.print("Fibonacci series up to " + n + " numbers: ");
        for (int i = 1; i <= n; i++) {
            IO.print(first + " ");
            int next = first + second;
            first = second;
            second = next;
        }
    }
}
