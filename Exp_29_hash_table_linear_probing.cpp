#include <iostream>
using namespace std;

class HashTable
{
    int table[10];

public:

    HashTable()
    {
        for (int i = 0; i < 10; i++)
            table[i] = -1;
    }

    void insert(int number)
    {
        int index = number % 10;

        // Linear probing
        while (table[index] != -1)
        {
            index = (index + 1) % 10;
        }

        table[index] = number;
    }

    void search(int number)
    {
        int index = number % 10;
        int start = index;

        while (table[index] != -1)
        {
            if (table[index] == number)
            {
                cout << "Telephone Number Found at Index "
                     << index << endl;
                return;
            }

            index = (index + 1) % 10;

            if (index == start)
                break;
        }

        cout << "Telephone Number Not Found\n";
    }

    void display()
    {
        cout << "\nHash Table:\n";

        for (int i = 0; i < 10; i++)
        {
            cout << i << " --> ";

            if (table[i] == -1)
                cout << "Empty";
            else
                cout << table[i];

            cout << endl;
        }
    }
};

int main()
{
    HashTable h;

    int n, num, key;

    cout << "Enter number of telephone numbers: ";
    cin >> n;

    cout << "Enter telephone numbers:\n";

    for (int i = 0; i < n; i++)
    {
        cin >> num;
        h.insert(num);
    }

    h.display();

    cout << "\nEnter telephone number to search: ";
    cin >> key;

    h.search(key);

    return 0;
}

// Sample Input:
/*12345
67895
54321
98765
11111*/