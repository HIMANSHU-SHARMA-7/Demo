class Pair<K, V> {
    private final K key;
    private final V value;

    public Pair(K key, V value) {
        this.key = key;
        this.value = value;
    }

    public K getKey() {
        return key;
    }

    public V getValue() {
        return value;
    }
}

public class generic_pair_class {
    public static void main(String[] args) {
        Pair<Integer, String> student = new Pair<>(101, "Aarav");
        System.out.println("Roll No: " + student.getKey() + ", Name: " + student.getValue());

        Pair<Integer, Double> employee = new Pair<>(501, 55000.0);
        System.out.println("Emp ID: " + employee.getKey() + ", Salary: " + employee.getValue());
    }
}

