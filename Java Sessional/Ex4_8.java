
import java.util.Scanner;

public class Ex4_8 {

    private char ch;
    Scanner sc = new Scanner(System.in);

    void get() {
        System.out.println("Enter a character: ");
        ch = sc.next().charAt(0);
        System.out.println("The ASCII code for character E is " + (int) ch);
    }

    public static void main(String[] args) {
        Ex4_8 obj = new Ex4_8();
        obj.get();
    }

}
