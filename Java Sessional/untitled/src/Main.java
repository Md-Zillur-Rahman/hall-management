public class Main {
    public static void main(String[] args) {
        double tuition = 10000; // Initial tuition
        double rate = 0.06; // 6% annual increase
        int years = 10;
        double cost4=0;

        // Calculate tuition after 10 years
        for (int i = 1; i <= years; i++) {
            tuition +=tuition* rate;
            if(i==4)
                cost4=tuition;
        }
        System.out.printf("Tuition first 4 years: $%.2f%n", cost4);

        System.out.printf("Tuition after 10 years: $%.2f%n", tuition);

        // Calculate total cost of 4 years after 10th year
        double Cost1 = tuition;
        for (int i = 1; i <= 4; i++) {

            tuition +=tuition* rate;// Tuition increases each year
        }

        System.out.printf("Total cost of 4 years after 10th year: $%.2f%n", tuition);
        System.out.printf("Total cost of 4 years after 10th year: $%.2f%n", tuition-Cost1);
    }
}