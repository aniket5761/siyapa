package JAVA.BASICS;

import java.util.*;
public class basic{
    public static void main(String[] args){

        Scanner sc = new Scanner(System.in);
        System.out.print("Enter a :");
        int a = sc.nextInt();
        System.out.print("Enter b :");
        int b = sc.nextInt();
        System.out.print("Enter yout choice \n1.Addition \n2.Subtraction \n3.Multiplication \n4.Divison\n");
        int op = sc.nextInt();
        switch (op) {
            case 1:
                System.out.println("Sum of a and b is:" +(a+b));
                break;
            case 2:
                System.out.println("Difference between a and b is:" +(a-b));
                break;
            case 3:
                System.out.println("Product of a and b is:" +(a*b));
                break;
            case 4:
                System.out.println("Quotient of a and b is:" +(a/b));
                break;
            default: 
                System.out.println("Invalid Input");
                break;
        }
    }
}
