#include <iostream>
#include <vector>
using namespace std;

struct User
{
    string name;
    int comments;
};

int main()
{
    int n;

    cout << "Enter number of users: ";
    cin >> n;

    vector<User> users(n);

    // Input user data
    for (int i = 0; i < n; i++)
    {
        cout << "\nEnter user name: ";
        cin >> users[i].name;

        cout << "Enter number of comments: ";
        cin >> users[i].comments;
    }

    int maxIndex = 0;
    int minIndex = 0;

    // Find max and min comments
    for (int i = 1; i < n; i++)
    {
        if (users[i].comments > users[maxIndex].comments)
        {
            maxIndex = i;
        }

        if (users[i].comments < users[minIndex].comments)
        {
            minIndex = i;
        }
    }

    cout << "\nUser with Maximum Comments:\n";
    cout << users[maxIndex].name
         << " -> "
         << users[maxIndex].comments
         << " comments\n";

    cout << "\nUser with Minimum Comments:\n";
    cout << users[minIndex].name
         << " -> "
         << users[minIndex].comments
         << " comments\n";

    return 0;
}