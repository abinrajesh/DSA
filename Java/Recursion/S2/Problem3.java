import java.util.Scanner;

public class Problem3 {

    static void print(int i, int n) {

        if (i < 1) {
            return;
        }
        System.out.println(i);
        print(i - 1, n);

    }

    public static void main(String[] args) {

        Scanner s = new Scanner(System.in);
        int n = s.nextInt();

        print(n, n);

    }
}
