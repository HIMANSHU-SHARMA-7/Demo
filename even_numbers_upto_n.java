public class even_numbers_upto_n {
    java.util.Scanner sc = new java.util.Scanner(System.in);
    public void main() {
        IO.print("Enter a number: ");
        int n = sc.nextInt();
        sc.close();
        for (int i = 1; i <= n; i++) {
            if (i % 2 == 0) {
                IO.print(i + " ");
            }
        }
    }
}
