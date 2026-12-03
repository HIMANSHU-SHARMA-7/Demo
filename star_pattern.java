public class star_pattern {
    java.util.Scanner sc = new java.util.Scanner(System.in);
    public void main() {
        IO.print("Enter a number: ");
        int n = sc.nextInt();
        sc.close();
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= i; j++) {
                IO.print("* ");
            }
            IO.print("\n");
        }
    }
}
