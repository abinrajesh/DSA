import java.util.ArrayList;
import java.util.Collection;

public class CollectionDemo {
    public static void main(String[] args) {

        Collection<String> fruitcollection = new ArrayList<>();
        fruitcollection.add("Banana");
        fruitcollection.add("Apple");
        fruitcollection.add("Mango");
        fruitcollection.add("Mango");
        System.out.println(fruitcollection);

        // fruitcollection.remove("Banana");
        // System.out.println(fruitcollection);

        // System.out.println(fruitcollection.contains("Apple"));
        fruitcollection.forEach((element) -> {
            System.out.println(element);
        });

        fruitcollection.clear();
        System.out.println(fruitcollection);

    }
}
