package JAVA.ArrayList;

import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;

// No arr[i] Access → Use list.get(i).
// No push_back() → Use list.add().
// No pop_back() → Use list.remove(list.size() - 1).
// Use .size() (not .length like arrays).
// Sorting → Use Collections.sort().
// Use Integer Instead of int (Because ArrayList stores objects, not primitives).
// Different Ways to Initialize → Default, Arrays.asList(), Collections.addAll(), List.of().
 

public class demo {
    
    // Function to print ArrayList
    public static void printList(ArrayList<Integer> list) {
        System.out.println(list);
    }

    public static void main(String[] args) {

        ArrayList<Integer> list = new ArrayList<>();

        // Add multiple elements using Collections.addAll()
        Collections.addAll(list, 1, 2, 3, 4, 5);

        // Print the list
        System.out.println("ArrayList: " + list);
        
        // 1. Declaration and Different Ways of Initialization
        ArrayList<Integer> list1 = new ArrayList<>(); // Default
        ArrayList<Integer> list2 = new ArrayList<>(Arrays.asList(10, 20, 30, 40)); // Using Arrays.asList
        ArrayList<Integer> list3 = new ArrayList<>(List.of(5, 15, 25, 35)); // Using List.of 

        // 2. Initializing list1 using a loop
        for (int i = 1; i <= 5; i++) {
            list1.add(i * 10); // Adds 10, 20, 30, 40, 50
        }

        // 3. Print lists using function
        System.out.print("List1: ");
        printList(list1);

        System.out.print("List2: ");
        printList(list2);

        System.out.print("List3: ");
        printList(list3);

        // 4. Using .add() to add elements
        list1.add(60); 
        System.out.print("After Adding 60: ");
        printList(list1);

        //  5. Using .get() to access elements
        System.out.println("Element at index 2: " + list1.get(2)); // Output: 30

        // 6. Using .remove() to delete an element
        list1.remove(2); // Removes 3rd element (index 2)
        System.out.print("After Removing index 2: ");
        printList(list1);

        // 7. Print size of the ArrayList
        System.out.println("Size of list1: " + list1.size());

        //  8. Sorting the list
        Collections.sort(list1);
        System.out.print("Sorted List: ");
        printList(list1);

        // 9. Sorting in Reverse Order
        Collections.sort(list1, Collections.reverseOrder());
        System.out.print("Reverse Sorted List: ");
        printList(list1);
    }
}

