
import java.util.Scanner;

public class HexToBinary {

    public static void main(String[] args) {
        Scanner input = new Scanner(System.in);

        // ইনপুট নেওয়া
        System.out.print("Enter a hex digit: ");
        String hex = input.nextLine().toUpperCase();

        int flag = 1;
        for (int i = 0; i < hex.length(); i++) {
            String s = toString(hex.charAt(i));

            if (!"0123456789ABCDEF".contains(s)) {
                flag = 0;
            }

            if (flag == 0) {
                System.out.println(hex + " is an invalid input");
            } else {

                int decimal = Integer.parseInt(hex, 16);
                String binary = Integer.toBinaryString(decimal);

                // বাইনারি মান দেখানো
                System.out.println("The binary value is " + binary);
            }
        }
    }
}
