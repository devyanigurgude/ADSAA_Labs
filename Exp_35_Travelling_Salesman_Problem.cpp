#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    int n;

    cout << "Enter number of cities: ";
    cin >> n;

    int cost[10][10];

    cout << "Enter cost matrix:\n";

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> cost[i][j];
        }
    }

    int city[10];

    for (int i = 0; i < n; i++)
    {
        city[i] = i;
    }

    int minCost = 9999;

    do
    {
        int currentCost = 0;

        for (int i = 0; i < n - 1; i++)
        {
            currentCost +=
            cost[city[i]][city[i + 1]];
        }

        currentCost +=
        cost[city[n - 1]][city[0]];

        minCost = min(minCost, currentCost);

    } while (next_permutation(city + 1, city + n));

    cout << "\nMinimum Cost = "
         << minCost;

    return 0;
}
/*
Sample Input:
0 10 15 20
10 0 35 25
15 35 0 30
20 25 30 0
*/