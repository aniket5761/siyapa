import java.util.*;
public class primen{
    public static void main(String args[]){
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter the number: ");
        int num = sc.nextInt();
        if(num<2) System.out.print(num+" is not a prime number");
        else if(num==2 ) System.out.print(num+" is a prime number");
        else {
            boolean isPrime = true;
            
            for (int i = 2; i * i <= num; i++) {
                if (num % i == 0) {
                    isPrime = false;
                    break;
                }
            }

            if (isPrime) {
                System.out.println(num + " is a prime number.");
            } else {
                System.out.println(num + " is a composite number.");
            }
        }
    }
}
