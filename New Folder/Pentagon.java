
import java.util.Scanner;

public class Pentagon {

    private double r;

    public Pentagon() {
    }

    void get() {
        System.out.print("r : ");
        Scanner var1 = new Scanner(System.in);
        this.r = var1.nextDouble();
    }

    private void area() {
        double var1 = 2.0 * this.r * Math.sin(0.6283185307179586);
        double var3 = 5.0 * var1 * var1 / (4.0 * Math.tan(0.6283185307179586));
        System.out.println("Area : " + var3);
    }

    public static void main(String[] var0) {
        Pentagon var1 = new Pentagon();
        var1.get();
        var1.area();
    }
}
