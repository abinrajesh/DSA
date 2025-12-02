import java.util.Arrays;
import java.util.Scanner;

public class ReverseWRecursion2Var {

    static void swap(int i, int j, int[] array) {

        int temp = array[i];
        array[i] = array[j];
        array[j] = temp;

    }

    static int[] reverse(int[] array, int l, int r) {

        if (l >= r) {
            return array;
        }

        swap(l, r, array);
        return reverse(array, l + 1, r - 1);
    }

    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int n = sc.nextInt();
        int[] arr = new int[n];
        for (int i = 0; i < n; i++) {
            arr[i] = sc.nextInt();
        }

        System.out.println("OG Array: " + Arrays.toString(arr));
        int[] reversedArr = reverse(arr, 0, n - 1);
        System.out.println("Reversed Array: " + Arrays.toString(reversedArr));

    }

}
