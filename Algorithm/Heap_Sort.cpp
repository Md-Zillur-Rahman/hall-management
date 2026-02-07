#include <iostream>
using namespace std;
int Left(int i)
{
    return 2 * i + 1;
}
int Right(int i)
{
    return 2 * i + 2;
}
void Max_Heapify(int a[], int n, int i)
{
    int l = Left(i);
    int r = Right(i);
    int largest = i;
    if (l < n && a[l] > a[i])
        largest = l;
    if (r < n && a[r] > a[largest])
        largest = r;
    if (largest != i)
    {
        swap(a[largest], a[i]);
        Max_Heapify(a, n, largest);
    }
}
void Buiild_Max_Heap(int a[], int n)
{
    for (int i = n / 2 - 1; i >= 0; i--)
    {
        Max_Heapify(a, n, i);
    }
}
void heapsort(int a[], int n)
{
    Buiild_Max_Heap(a, n);

    for (int i = n - 1; i > 0; i--)
    {
        swap(a[0], a[i]);
        Max_Heapify(a, i, 0);
    }
}
int main()
{
    int n;
    cout << "n= ";
    cin >> n;
    int a[n];
    cout << "enter n elemnet : ";
    for (int i = 0; i < n; i++)
        cin >> a[i];
    heapsort(a, n);
    cout << "Sorted array: " << endl;
    for (int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }
}