public class BankAccount {
    private int accountNumber;
    private String accountHolderName;
    private double balance;

    public BankAccount(int accountNumber, String accountHolderName) {
        this.accountNumber = accountNumber;
        this.accountHolderName = accountHolderName;
        this.balance = 0.0;
    }

    public BankAccount(int accountNumber, String accountHolderName, double balance) {
        this.accountNumber = accountNumber;
        this.accountHolderName = accountHolderName;
        if (balance >= 0) {
            this.balance = balance;
        } else {
            System.out.println("Opening balance cannot be negative. Setting balance to 0.0");
            this.balance = 0.0;
        }
    }

    public BankAccount(String accountHolderName, int accountNumber, double balance) {
        this.accountHolderName = accountHolderName;
        this.accountNumber = accountNumber;
        this.balance = balance;
    }

    public void deposit(double amount) {
        if (amount > 0) {
            this.balance += amount;
            System.out.println("Successfully deposited " + amount + " to account " + accountNumber);
        } else {
            System.out.println("Error: Deposit amount must be positive.");
        }
    }

    public void withdraw(double amount) {
        if (amount <= 0) {
            System.out.println("Error: Withdrawal amount must be positive.");
        } else if (amount > this.balance) {
            System.out.println("Error: Insufficient balance in account " + accountNumber);
        } else {
            this.balance -= amount;
            System.out.println("Successfully withdrew " + amount + " from account " + accountNumber);
        }
    }

    public void displayBalance() {
        System.out.println("Account Holder: " + accountHolderName + 
                           " | Account No: " + accountNumber + 
                           " | Current Balance: " + balance);
    }

    public static void main(String[] args) {
        BankAccount a1 = new BankAccount(1001, "Aamir");
        BankAccount a2 = new BankAccount(1002, "Sara", 5000);

        System.out.println("--- Initial Status ---");
        a1.displayBalance();
        a2.displayBalance();

        System.out.println("\n--- Performing Transactions ---");
        a1.deposit(2000);
        a2.withdraw(1500);

        System.out.println("\n--- Updated Status ---");
        a1.displayBalance();
        a2.displayBalance();
    }

    public int getAccountNumber() {
        return accountNumber;
    }
}
