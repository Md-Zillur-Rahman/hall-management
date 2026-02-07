
import java.util.Scanner;

class Ex4_4 {

    private double s,area;
    Scanner sc = new Scanner(System.in);

    public void get() {
        System.out.print("Enter the side: ");
       s=sc.nextDouble();

    }

    public void Area() {
      area=6*s*s/(4*Math.tan(Math.PI/6));
      System.out.print("The area of the hexagon is "+ area);
      System.out.println("\n");
    }

    public static void main(String[] args) {
        Ex4_4 obj = new Ex4_4();
        obj.get();
        obj.Area();

    }
}
