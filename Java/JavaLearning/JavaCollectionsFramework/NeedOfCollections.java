package JavaLearning.JavaCollectionsFramework;

public class NeedOfCollections {

    public static void main(String[] args) {
        // int a = 10;
        // int b = 20;
        // int c = 30;

        int[] arr = new int[10];

        Student[] students = new Student[10];
        students[0] = new Student();
        students[1] = new Student();
        // students[2] = new Book();

        Object[] object = new Object[10];
        object[0] = new Student();
        object[1] = new Student();
        object[2] = new Book();
        // Ready made support is not available for Array we have to implement the logic
        // explicitly for implimenting the algorithms.
        // Collections frame work solves all the limitations of an array.w 

    }

}

public class Book {

}

public class Student {

}