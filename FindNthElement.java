
import java.util.Scanner;

public class FindNthElement {

    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        System.out.print("Enter the size of the array: ");
        int size = scanner.nextInt();

        int[] array = new int[size];

        System.out.println("Enter the elements of the array: ");
        for (int i = 0; i < size; i++) {
            array[i] = scanner.nextInt();
        }

        System.out.print("Enter the position of the element to be found: ");
        int n = scanner.nextInt();

        if (n > 0 && n <= size) {
            System.out.println("The " + n + "th element in the array is: " + array[n - 1]);
        } else {
            System.out.println("Invalid position! Please enter a number between 1 and " + size);
        }

        scanner.close();
    }
}
