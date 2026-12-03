public class generic_method_to_find_maximum {
    
    public static <T extends Comparable<T>> T findMaximum(T a, T b, T c) {
        T max = a;

        if (b.compareTo(max) > 0) {
            max = b; 
        }

        if (c.compareTo(max) > 0) {
            max = c; 
        }

        return max; 
    }

    public static void main(String[] args) {
        Integer int1 = 10, int2 = 20, int3 = 15;
        System.out.println("Maximum of " + int1 + ", " + int2 + ", and " + int3 + " is: " + findMaximum(int1, int2, int3));

        Double double1 = 10.5, double2 = 20.5, double3 = 15.5;
        System.out.println("Maximum of " + double1 + ", " + double2 + ", and " + double3 + " is: " + findMaximum(double1, double2, double3));

    }
}
