
class Ex4_6 {

    public static void main(String[] args) {
        Ex4_6 obj = new Ex4_6();
        double radius = 40;
        double angle1 = Math.random() * 2 * Math.PI;
        double angle2 = Math.random() * 2 * Math.PI;
        double angle3 = Math.random() * 2 * Math.PI;

        double x1 = radius * Math.cos(angle1);
        double y1 = radius * Math.sin(angle1);

        double x2 = radius * Math.cos(angle2);
        double y2 = radius * Math.sin(angle2);

        double x3 = radius * Math.cos(angle3);
        double y3 = radius * Math.sin(angle3);

        double a = Math.sqrt(Math.pow(x1 - x2, 2) + Math.pow(y1 - y2, 2));
        double b = Math.sqrt(Math.pow(x1 - x3, 2) + Math.pow(y1 - y3, 2));
        double c = Math.sqrt(Math.pow(x2 - x3, 2) + Math.pow(y2 - y3, 2));

        double A = Math.acos((b * b + c * c - a * a) / (2 * b * c));
        double B = Math.acos((a * a + c * c - b * b) / (2 * a * c));
        double C = Math.acos((a * a + b * b - c * c) / (2 * a * b));

        System.out.printf("Angle A: %.2f degrees : \n", Math.toDegrees(A));
        System.out.printf("Angle b: %.2f degrees : \n", Math.toDegrees(B));
        System.out.printf("Angle C: %.2f degrees : \n", Math.toDegrees(C));
        System.out.printf("Total Angle : %.2f degrees : \n", Math.toDegrees(A+B+C));

    }
}
