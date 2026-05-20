#include <iostream>
using namespace std;

int n, x[20];

bool safe(int k, int i)
{
    for (int j = 1; j < k; j++)
    {
        if (x[j] == i || abs(x[j] - i) == abs(j - k))
            return false;
    }

    return true;
}

void nQueen(int k)
{
    for (int i = 1; i <= n; i++)
    {
        if (safe(k, i))
        {
            x[k] = i;

            if (k == n)
            {
                cout << "\nSolution:\n";

                for (int r = 1; r <= n; r++)
                {
                    for (int c = 1; c <= n; c++)
                    {
                        if (x[r] == c)
                            cout << "Q ";
                        else
                            cout << ". ";
                    }

                    cout << endl;
                }

                return;
            }

            nQueen(k + 1);
        }
    }
}

int main()
{
    cout << "Enter value of N: ";
    cin >> n;

    nQueen(1);

    return 0;
}