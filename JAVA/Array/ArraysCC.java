import java.util.Arrays;
import java.util.Scanner;

public class ArraysCC{
    public static void main(String[] args){
        
        int n;
        System.out.print("Enter the number of elements of Array:");
        Scanner sc = new Scanner(System.in);
        n = sc.nextInt();
        System.out.println("Enter the elements of Array:");
        int[] arr;
        arr = new int[n];
        for(int i=0; i<n; i++){
            arr[i] = sc.nextInt();
        }
        for(int i=0; i<n; i++){
            System.out.print(arr[i]+"  ");
        }
        // for (int i=0; i < arr.length; i++) {
        //     System.out.println(arr[i]);
        // }
        // int[] arr = new int[size];
        //  int[] arr = {1, 2, 3, 4, 5};

        int n1 = 6;
        int[] arr1 = new int[n]; //size allocation at runtime
        
        //Array methods 
        Arrays.sort(arr);

        int size = arr.length;

        Arrays.fill(arr1, 10); // Fills the entire array with 10

        int[] nArr = Arrays.copyOf(arr, arr.length); // Creates a copy of arr

        
    }
}
