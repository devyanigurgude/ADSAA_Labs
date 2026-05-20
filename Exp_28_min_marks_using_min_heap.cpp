#include <iostream>
using namespace std;

void heapify(int arr[], int n, int i)
{
    int smallest = i;

    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && arr[left] < arr[smallest])
        smallest = left;

    if (right < n && arr[right] < arr[smallest])
        smallest = right;

    if (smallest != i)
    {
        swap(arr[i], arr[smallest]);

        heapify(arr, n, smallest);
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

    // Build Min Heap
    for (int i = n / 2 - 1; i >= 0; i--)
    {
        heapify(arr, n, i);
    }

    cout << "\nMin Heap:\n";

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    cout << "\n\nMinimum Marks = "
         << arr[0];

    return 0;
}