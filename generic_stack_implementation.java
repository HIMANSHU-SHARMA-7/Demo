import java.util.ArrayList;

class Stack<T> {
    private ArrayList<T> items = new ArrayList<>();

    public void push(T item) {
        items.add(item);
    }

    public T pop() {
        if (isEmpty()) {
            System.out.println("Stack is empty. Cannot pop.");
            return null;
        }
        return items.remove(items.size() - 1);
    }

    public T peek() {
        if (isEmpty()) {
            System.out.println("Stack is empty.");
            return null;
        }
        return items.get(items.size() - 1);
    }

    public boolean isEmpty() {
        return items.isEmpty();
    }
}

public class generic_stack_implementation {
    public static void main(String[] args) {
        Stack<Integer> intStack = new Stack<>();
        intStack.push(10);
        intStack.push(20);
        System.out.println(intStack.peek());
        System.out.println(intStack.pop());
        System.out.println(intStack.pop());
        intStack.pop();

        Stack<String> strStack = new Stack<>();
        strStack.push("Hello");
        strStack.push("World");
        System.out.println(strStack.peek());
        System.out.println(strStack.pop());
        System.out.println(strStack.isEmpty());
    }
}