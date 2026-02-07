
import java.util.Scanner;

public class Ex4_11 {

    public static void main(String[] args) {
        Scanner input = new Scanner(System.in);

        // ইনপুট নেওয়া
        System.out.print("Enter binary digits (0000 to 1111): ");
        String binaryString = input.nextLine();

        // বাইনারি থেকে দশমিক রূপান্তর
        int decimalValue = Integer.parseInt(binaryString, 16);

        // আউটপুট দেখানো
        System.out.println("The decimal value is " + decimalValue);
    }
}
