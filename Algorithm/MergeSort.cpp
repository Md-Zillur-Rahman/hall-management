#include <iostream>
using namespace std;

void merge(int a[], int left, int mid, int right)
{
    int l = (mid - left) + 1;
    int r = (right - mid);

    int L[l], R[r];

    for (int i = 0; i < l; i++)
        L[i] = a[left + i];

    for (int i = 0; i < r; i++)
        R[i] = a[mid + 1 + i];

    int i = 0, j = 0, k = left;

    while (i < l && j < r)
    {
        if (L[i] <= R[j])
            a[k++] = L[i++];
        else
            a[k++] = R[j++];
    }

    while (i < l)
        a[k++] = L[i++];

    while (j < r)
        a[k++] = R[j++];
}

void Merge_Sort(int a[], int left, int right)
{
    if (left < right)
    {
        int mid = left + (right - left) / 2;

        Merge_Sort(a, left, mid);
        Merge_Sort(a, mid + 1, right);

        merge(a, left, mid, right);
    }
}

int main()
{
    int n;
    cout << "Enter the size of the array: ";
    cin >> n;

    int a[n];
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++)
        cin >> a[i];

    Merge_Sort(a, 0, n - 1);

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;

    return 0;
}
