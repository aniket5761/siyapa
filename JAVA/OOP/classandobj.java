package JAVA.OOP;

public class classandobj {
    public static class Point {
        public int x ;
        public int y;
        Point(int x, int y){
            this.x = x;
            this.y = y;
        }
        Point(){
            x = 0;
            y = 0;
        }
    }
    public static class Rectangle {
        public int width = 0;
        public int length = 0;
        public Point Origin;
        public Rectangle(){
            Origin = new Point();
        } 
        public Rectangle(Point Original){
            this.Origin = Original;
        }
        public Rectangle(int l, int b){
            length = l;
            width = b;
            Origin = new Point();
        }
        public Rectangle(int l, int b, Point P){
            length = l;
            width = b;
            Origin = P;
        }
        public void move(Point newOrg){
            Origin = newOrg;
        }
        public int calArea(){
            return width*length;
        }
    }

    public static void main(String[] arg){
        Point obj = new Point(10,19);
        Rectangle rectOne = new Rectangle(100, 200, obj);
        Rectangle rectTwo = new Rectangle(50, 100);

        System.out.println("Width of rectOne: " + rectOne.width);
        System.out.println("Height of rectOne: " + rectOne.length);
        System.out.println("Area of rectOne: " + rectOne.calArea());
    }
    
}

