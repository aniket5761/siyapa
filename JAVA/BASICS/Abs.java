abstract class A{
    abstract void div(int a, int b);
    int sub(int a,int b){
        return a-b;
    }
}
class B extends A{

    @Override
    void div(int a, int b) {
        System.err.println("Sum is:"+(a+b));
    }
    void multi(int a,int b){
        System.err.println("Multiplication is:"+(a*b));
    }
    void add(int a,int b){
        System.err.println("Sum is:"+(a+b));
    }
}
class C extends B{

}
public class Abs{
    public static void main(String[] args) {
        int a = 63;
        int b = 7;
        C obj = new C();
        obj.div(a, b);
    }
}