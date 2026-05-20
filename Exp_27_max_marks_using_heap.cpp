#include <iostream>
using namespace std;

void heapify(int arr[], int n, int i)
{
    int largest = i;

    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && arr[left] > arr[largest])
        largest = left;

    if (right < n && arr[right] > arr[largest])
        largest = right;

    if (largest != i)
    {
        swap(arr[i], arr[largest]);

        heapify(arr, n, largest);
    }
}

int main()
{
    int n;

    cout << "Enter number of students: ";
    cin >> n;

    int arr[100];

    cout << "Enter marks:\n";

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    // Build Max Heap
    for (int i = n / 2 - 1; i >= 0; i--)
    {
        heapify(arr, n, i);
    }

    cout << "\nMax Heap:\n";

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    cout << "\n\nMaximum Marks = "
         << arr[0];

    return 0;
}