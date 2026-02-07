public class Main {
    public static void main(String[] args) {
        System.out.printf("%-15s%15s","Celsius","Fahrenheit");
        System.out.print("\t|\t");
        System.out.printf("%-15s%15s\n","Fahrenheit","Celcius");

        for (int celsius = 0,count=20; celsius <= 5; celsius += 2,count+=5) {
            double fahrenheit = celsius * 9.0 / 5 + 32;

            System.out.printf("%-15d%15.2f", celsius, fahrenheit);
            System.out.print("\t|\t");
            int f=count;
            double c=(f-32)*5.0/9;
            System.out.printf("%-15d%15.2f\n", f,c);
        }
    }
}