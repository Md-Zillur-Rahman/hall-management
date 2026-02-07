
import java.util.Scanner;

public class Inserton_sort {

    public void print(int[] a, int n) {
        for (int i = 0; i < n; i++) {
            System.out.print(a[i] + " ");
        }
    }

    public void sort(int[] a, int n) {
        for (int i = 1; i < n; i++) {
            int key = a[i];
            int j = i - 1;

            while (j >= 0 && a[j] > key) {
            
                a[j + 1] = a[j];
                j = j - 1;
            }
            a[j + 1] = key;
        }
    }

    public static void main(String[] args) {

        int n;
        System.out.print(" Enter total array element : ");
        Scanner input = new Scanner(System.in);
        n = input.nextInt();
        System.out.println(" Enter array element :");
        int[] a = new int[n];
        for (int i = 0; i < n; i++) {
            a[i] = input.nextInt();

        }
        Inserton_sort obj = new Inserton_sort();
        obj.sort(a, n);
        obj.print(a, n);

    }
}
