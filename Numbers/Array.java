import java.util.*;

class array {
    public static void main(String args[]) {
        int arr[] = {1, 2, 3};
        int sum = 0;

        for(int i=1; i<=arr.length; i++) {
            sum += i;
        }

        System.out.println("Sum is: " + sum);
    } 
}