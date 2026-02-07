
import java.util.Scanner;

class Ex4_2 {

    private double x1, x2, y1, y2, d, radius = 6371.01;
    Scanner sc = new Scanner(System.in);

    public void get() {
        System.out.print("Enter point 1 (latitude and longitude) in degrees: ");
        x1 = Math.toRadians(sc.nextDouble());
        y1 = Math.toRadians(sc.nextDouble());

        System.out.print("Enter point 2 (latitude and longitude) in degrees: ");

        x2 = Math.toRadians(sc.nextDouble());
        y2 = Math.toRadians(sc.nextDouble());
    }

    public void distance() {
        d = radius * Math.acos(Math.sin(x1) * Math.sin(x2)
                + Math.cos(x1) * Math.cos(x2) * Math.cos(y1 - y2));
        System.out.println("The distance between the two points is " + d + " km\n");
    }

    public static void main(String[] args) {
        Ex4_2 obj = new Ex4_2();
        obj.get();
        obj.distance();

    }
}
