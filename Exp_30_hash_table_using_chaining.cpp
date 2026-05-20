#include <iostream>
#include <list>
using namespace std;

class HashTable
{
    list<int> table[10];

public:

    void insert(int number)
    {
        int index = number % 10;

        table[index].push_back(number);
    }

    void search(int number)
    {
        int index = number % 10;

        for (int x : table[index])
        {
            if (x == number)
            {
                cout << "Telephone Number Found\n";
                return;
            }
        }

        cout << "Telephone Number Not Found\n";
    }

    void display()
    {
        cout << "\nHash Table:\n";

        for (int i = 0; i < 10; i++)
        {
            cout << i << " --> ";

            for (int x : table[i])
            {
                cout << x << " -> ";
            }

            cout << "NULL\n";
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
/*
Sample Input:
12345
67895
54321
98765
11111
*/