class Calculator<T extends Number> {
    public T num1;
    public T num2;

    public Calculator(T num1, T num2) {
        this.num1 = num1;
        this.num2 = num2;
    }

    public double add() {
        return num1.doubleValue() + num2.doubleValue();
    }

    public double subtract() {
        return num1.doubleValue() - num2.doubleValue();
    }

    public double multiply() {
        return num1.doubleValue() * num2.doubleValue();
    }

    public double divide() {
        if (num2.doubleValue() == 0) {
            throw new ArithmeticException("Division by zero is not allowed.");
        }
        return num1.doubleValue() / num2.doubleValue();
    }
}

public class generic_calculator{
    public static void main(String[] args) {
        Calculator<Integer> intCalculator = new Calculator<>(10, 5);
        System.out.println("Integer Addition: " + intCalculator.add());
        System.out.println("Integer Subtraction: " + intCalculator.subtract());
        System.out.println("Integer Multiplication: " + intCalculator.multiply());
        try {
                    System.out.println("Integer Division: " + intCalculator.divide());
        } catch (Exception e) {
            System.out.println("Error: " + e.getMessage());
        }

        Calculator<Double> doubleCalculator = new Calculator<>(10.5, 2.5);
        System.out.println("Double Addition: " + doubleCalculator.add());
        System.out.println("Double Subtraction: " + doubleCalculator.subtract());
        System.out.println("Double Multiplication: " + doubleCalculator.multiply());
        try {
            System.out.println("Double Division: " + doubleCalculator.divide());
        } catch (Exception e) {
            System.out.println("Error: " + e.getMessage());
        }
        System.out.println("Double Division: " + doubleCalculator.divide());
    }
}