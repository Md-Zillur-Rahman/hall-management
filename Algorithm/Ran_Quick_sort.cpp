#include <iostream>
#include <ctime>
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
int Randomized_Partition(int a[], int low, int high)
{
    int pivot_index = low + rand() % (high - low + 1);
    swap(a[pivot_index], a[high]);
    return partition(a, low, high);
}
void Randomized_Quick_Sort(int a[], int low, int high)
{
    if (low < high)
    {

        int q = Randomized_Partition(a, low, high);
        Randomized_Quick_Sort(a, low, q - 1);
        Randomized_Quick_Sort(a, q + 1, high);
    }
}
int main()
{
    srand(time(0));
    int n;
    cout << "Enter the size of the array: ";
    cin >> n;

    int a[n];
    cout << "Enter " << n << " elements : ";
    for (int i = 0; i < n; i++)
        cin >> a[i];

    Randomized_Quick_Sort(a, 0, n - 1);

    cout << "The Sorted array: ";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
    
}
