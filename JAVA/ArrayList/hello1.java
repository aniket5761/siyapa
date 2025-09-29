package JAVA.ArrayList;

import java.util.ArrayList;
import java.util.Scanner;
import java.util.*;

public class hello1 {

    public static void main(String arg[]){
        
        ArrayList List1 = new ArrayList<>();

        System.out.print("Enter size :");

        Scanner sc = new Scanner(System.in);

        int n = sc.nextInt();
        System.out.println("Enter elements :");
        for(int i=0; i<n; i++){
            List1.add(sc.nextInt());
        }
        for(int i=0; i<List1.size(); i++){
            System.out.print(List1.get(i) +" ");;
        }
    }
        
}
