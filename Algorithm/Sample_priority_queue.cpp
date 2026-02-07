#include <iostream>
#include <climits>
using namespace std;

#define MAX_SIZE 100

// Structure for Heap
struct MaxHeap
{
    int arr[MAX_SIZE];
    int heap_size;
};

// Function to get parent, left, right indices
int PARENT(int i) { return i / 2; }
int LEFT(int i) { return 2 * i; }
int RIGHT(int i) { return 2 * i + 1; }

// Function to maintain Max-Heap property
void MAX_HEAPIFY(MaxHeap &A, int i)
{
    int l = LEFT(i);
    int r = RIGHT(i);
    int largest = i;

    if (l <= A.heap_size && A.arr[l] > A.arr[largest])
        largest = l;
    if (r <= A.heap_size && A.arr[r] > A.arr[largest])
        largest = r;

    if (largest != i)
    {
        swap(A.arr[i], A.arr[largest]);
        MAX_HEAPIFY(A, largest);
    }
}

// Return the maximum element (root)
int MAX_HEAP_MAXIMUM(MaxHeap &A)
{
    if (A.heap_size < 1)
    {
        cout << "Heap underflow!" << endl;
        return INT_MIN;
    }
    return A.arr[1];
}

// Remove and return maximum element
int MAX_HEAP_EXTRACT_MAX(MaxHeap &A)
{
    if (A.heap_size < 1)
    {
        cout << "Heap underflow!" << endl;
        return INT_MIN;
    }

    int max = A.arr[1];
    A.arr[1] = A.arr[A.heap_size];
    A.heap_size--;
    MAX_HEAPIFY(A, 1);
    return max;
}

// Increase value of key at index i
void MAX_HEAP_INCREASE_KEY(MaxHeap &A, int i, int key)
{
    if (key < A.arr[i])
    {
        cout << "New key is smaller than current key!" << endl;
        return;
    }

    A.arr[i] = key;
    while (i > 1 && A.arr[PARENT(i)] < A.arr[i])
    {
        swap(A.arr[i], A.arr[PARENT(i)]);
        i = PARENT(i);
    }
}

// Insert new key into heap
void MAX_HEAP_INSERT(MaxHeap &A, int key, int capacity)
{
    if (A.heap_size == capacity)
    {
        cout << "Heap overflow!" << endl;
        return;
    }

    A.heap_size++;
    A.arr[A.heap_size] = INT_MIN; // temporarily -∞
    MAX_HEAP_INCREASE_KEY(A, A.heap_size, key);
}

// Display heap
void printHeap(MaxHeap &A)
{
    cout << "Heap elements: ";
    for (int i = 1; i <= A.heap_size; i++)
        cout << A.arr[i] << " ";
    cout << endl;
}

// Main function
int main()
{
    MaxHeap A;
    A.heap_size = 0;
    int capacity = MAX_SIZE;

    // Insert elements
    MAX_HEAP_INSERT(A, 10, capacity);
    MAX_HEAP_INSERT(A, 40, capacity);
    MAX_HEAP_INSERT(A, 30, capacity);
    MAX_HEAP_INSERT(A, 60, capacity);
    MAX_HEAP_INSERT(A, 50, capacity);

    printHeap(A);

    cout << "Maximum element: " << MAX_HEAP_MAXIMUM(A) << endl;

    cout << "Extracted max: " << MAX_HEAP_EXTRACT_MAX(A) << endl;
    printHeap(A);

    cout << "Increase key of index 3 to 70" << endl;
    MAX_HEAP_INCREASE_KEY(A, 3, 70);
    printHeap(A);

    return 0;
}
