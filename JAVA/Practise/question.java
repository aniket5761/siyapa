import java.util.*;
class User{
    private String name;
    private int userID;
    private double walletBalance;
    User(String name, int userID, double walletBalance){
        this.name = name;
        this.userID = userID;
        this.walletBalance = walletBalance;
    }
    double getBalance(){
        return walletBalance;
    }
    void addBalance(double amount){
        walletBalance += amount;
    }
    void displayUser(){
        System.out.println("Username "+this.name);
        System.out.println("UserId "+this.userID);
    }
}
abstract class Vehicle {
    String vehicleNumber;
    String driverName;
    double farePerKm;
    abstract double calculateFare(double distance);
}
class Car extends Vehicle{
    Car(){
        this.farePerKm = 15.0;
    }
    double calculateFare(double distance){
        return farePerKm*distance;
    }
}
class Bike extends Vehicle {
    Bike(){
        this.farePerKm = 9.0;
    }
    double calculateFare(double distance){
        return farePerKm*distance;
    }
}
class RideService {

}
public class question {
    public static void main(String args[]){
        
    }
}
