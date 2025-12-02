
import java.util.Arrays;
import java.util.Scanner;

public class ReverseArrRecursion {

    static void swap(int i, int n, int[] arr) {
        int temp = arr[i];
        arr[i] = arr[n];
        arr[n] = temp;
    }

    static void reverse(int i, int n, int[] arr) {
        if(i >= n/2) {
            return;
        }
        swap(i, n - i - 1, arr);
        reverse(i + 1, n, arr);
    }

    public static void main(String[] args) {
        
        Scanner sc = new Scanner(System.in);

        int n = sc.nextInt();
        int [] arr = new int[n];

        for(int i = 0; i < n; i ++) {
            arr[i] = sc.nextInt();
        }
        System.out.println(Arrays.toString(arr));
        int[] reverseArr = arr;

        reverse(0, n, reverseArr);
        System.out.println(Arrays.toString(reverseArr));

    }

}
