#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

struct Item
{
    int profit, weight;
};

bool compare(const Item &a, const Item &b)
{
    return (float)a.profit / a.weight >
           (float)b.profit / b.weight;
}

int main()
{
    int n, capacity;

    cout << "Enter number of items: ";
    cin >> n;

    vector<Item> item(n);

    cout << "Enter profit and weight:\n";

    for (int i = 0; i < n; i++)
    {
        cin >> item[i].profit
            >> item[i].weight;
    }

    cout << "Enter knapsack capacity: ";
    cin >> capacity;

    sort(item.begin(), item.end(), compare);

    float maxProfit = 0;

    for (int i = 0; i < n; i++)
    {
        if (capacity >= item[i].weight)
        {
            capacity -= item[i].weight;

            maxProfit += item[i].profit;
        }
        else
        {
            maxProfit +=
            ((float)item[i].profit /
             item[i].weight) * capacity;

            break;
        }
    }

    cout << "\nMaximum Profit = "
         << maxProfit;

    return 0;
}
/*
Input:
3
60 10
100 20
120 30
50
*/