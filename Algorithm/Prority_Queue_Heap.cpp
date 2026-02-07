#include <iostream>
using namespace std;
int Parent(int i)
{
    return i / 2;
}
int Left(int i)
{
    return 2 * i;
}
int Right(int i)
{
    return 2 * i + 1;
}
void Max_Heapify(int A[], int i, int &A_size)
{

    int n = A_size;
    int l = Left(i);
    int r = Right(i);
    int largest = i;
    if (l < n && A[l] > A[i])
        largest = l;
    if (r < n && A[r] > A[largest])
        largest = r;
    if (largest != i)
    {
        swap(A[largest], A[i]);
        Max_Heapify(A, largest, A_size);
    }
}
int Max_Heap_Maximum(int A[], int &A_size)
{

    if (A_size < 1)
    {
        cout << "Heap underflow" << endl;
        return INT_MIN;
    }
    return A[1];
}
int Max_Heap_Extract_Max(int A[], int &A_size)
{

    int max = Max_Heap_Maximum(A, A_size);
    A[1] = A[A_size];
    A_size = A_size - 1;
    Max_Heapify(A, 1, A_size);
    return max;
}
void Max_Heap_Increase_key(int A[], int x, int k)
{
    if (k < A[x])
    {
        cout << "new key is smaller than current key. ";
        return;
    }
    A[x] = k;
    int i = x;
    while (i > 1 && A[Parent(i)] < A[i])
    {
        swap(A[i], A[Parent(i)]);
        i = Parent(i);
    }
}
void Max_Heap_Insert(int A[], int x, int &A_size, int n)
{

    if (A_size == n)
    {
        cout << "heap overflow";
        return;
    }
    A_size = A_size + 1;
    int k = x;
    x = INT_MIN;
    A[A_size] = x;
    Max_Heap_Increase_key(A, A_size, k);
}
void printHeap(int A[], int &A_size)
{
    int n = A_size;
    cout << "The Heap Array : ";
    for (int i = 1; i <= n; i++)
    {
        cout << A[i] << " ";
    }
    cout << endl;
}
int main()
{
    int A[1000];
    int A_size = 0;
    int capacity = 1000;
    Max_Heap_Insert(A, 20, A_size, capacity);
    Max_Heap_Insert(A, 80, A_size, capacity);
    Max_Heap_Insert(A, 100, A_size, capacity);
    Max_Heap_Insert(A, 60, A_size, capacity);
    Max_Heap_Insert(A, 20, A_size, capacity);
    printHeap(A, A_size);
    cout << "Maximum element : " << Max_Heap_Maximum(A, A_size) << endl;
    cout << "Extract Maximum element: " << Max_Heap_Extract_Max(A, A_size) << endl;
    printHeap(A, A_size);
    cout << "Increase key of index 2 to 100 " << endl;
    Max_Heap_Increase_key(A, 2, 100);
    printHeap(A, A_size);
}