import java.util.ArrayList;
import java.util.List;

public class ArrayListDemo {

    public static void main(String[] args) {
        List<String> list = new ArrayList<>();

        // List allows to add duplicate elements.
        list.add("Element1");
        list.add("Element1");
        list.add("Element2");
        list.add("Element2");
        list.add("Element3");

        System.out.println(list);

        // List allows to add null elements.
        list.add(null);
        list.add(null);
        System.out.println(list);

        // List keeps insertion order


        // Accessing elements from the list

        
    }
}
