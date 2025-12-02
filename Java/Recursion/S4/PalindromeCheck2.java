import java.util.Scanner;

public class PalindromeCheck2 {

    public static boolean check(int l, int r, String s, boolean skipped) {

        if (l >= r) {
            return true;
        }

        if (s.charAt(l) == s.charAt(r)) {
            return check(l + 1, r - 1, s, skipped);
        } else if (!skipped) {
            return check(l + 1, r, s, true) || check(l, r - 1, s, true);
        } else {
            return false;
        }
    }

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        String s = sc.next();

        System.out.println(check(0, s.length() - 1, s, false));
    }

}
