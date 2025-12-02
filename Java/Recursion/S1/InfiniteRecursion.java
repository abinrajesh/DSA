public class InfiniteRecursion {

    public static int count = 0;

    static void infRec() {

        if (InfiniteRecursion.count == 4) {
            return;
        }

        System.out.println(InfiniteRecursion.count);
        count++;
        infRec();
    }

    public static void main(String[] args) {
        infRec();
    }
}