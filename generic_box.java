public class generic_box<T> {
    private T item;

    public generic_box(T item) {
        this.item = item;
    }

    public T getItem() {
        return item;
    }

    public void setItem(T item) {
        this.item = item;
    }   

    public static void main(String[] args) {
        generic_box<Integer> intBox = new generic_box<>(123);
        System.out.println("Integer Box contains: " + intBox.getItem());

        generic_box<String> strBox = new generic_box<>("Hello World!");
        System.out.println("String Box contains: " + strBox.getItem());

        generic_box<Double> doubleBox = new generic_box<>(45.67);
        System.out.println("Double Box contains: " + doubleBox.getItem());
    }
}
