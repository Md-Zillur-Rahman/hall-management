
class Insertion {

    public static void main(String[] args) {
        int[] a = {2, 5, 3, 3, 4, 6};
        Insertion obj = new Insertion();
        obj.insertion(a, a.length);
        for (int i = 0; i < 6; i++) {
            System.out.print(a[i] + " ");
        }

    }

    void insertion(int[] a, int n) {
        for (int i = 1; i < n; i++) {
            int key = a[i];
            int j = i - 1;
            while (j > 0 && a[j] > key) {
                a[j + 1] = a[j];
                j = j - 1;
            }
            a[j + 1] = key;
        }

    }

}
