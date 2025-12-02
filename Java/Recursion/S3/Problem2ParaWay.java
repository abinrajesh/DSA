import java.util.Scanner;

public class Problem2ParaWay {
    
    static void fact(int n, int ft) {

        if(n == 1) {

            System.out.println(ft);

        }

        fact(n - 1, ft * n);

    }

    public static void main(String[] args) {
        
        Scanner sc = new Scanner(System.in);

        int n = sc.nextInt();

        fact(n, 1);

    }

}
