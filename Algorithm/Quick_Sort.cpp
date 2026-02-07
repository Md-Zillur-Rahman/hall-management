#include <iostream>
using namespace std;
int partition(int a[], int low, int high)
{
    int pivot = a[high];
    int i = low - 1; // i is the last index of low side
    for (int j = low; j < high; j++)
    {
        if (a[j] <= pivot)
        {
            i++;
            swap(a[i], a[j]);
        }
    }
    swap(a[i + 1], a[high]);
    return i + 1;
}
void Quick_Sort(int a[], int low, int high)
{
    if (low < high)
    {

        int q = partition(a, low, high);
        Quick_Sort(a, low, q - 1);
        Quick_Sort(a, q + 1, high);
    }
}
int main()
{
    int n;
    cout << "Enter the size of the array: ";
    cin >> n;

    int a[n];
    cout << "Enter " << n << " elements : ";
    for (int i = 0; i < n; i++)
        cin >> a[i];

    Quick_Sort(a, 0, n - 1);

    cout << "The Sorted array: ";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;

    return 0;
}
