#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

struct Job
{
    char id;
    int deadline, profit;
};

bool compare(Job a, Job b)
{
    return a.profit > b.profit;
}

int main()
{
    int n;

    cout << "Enter number of jobs: ";
    cin >> n;

    vector<Job> jobs(n);

    cout << "Enter JobID Deadline Profit:\n";

    for (int i = 0; i < n; i++)
    {
        cin >> jobs[i].id
            >> jobs[i].deadline
            >> jobs[i].profit;
    }

    sort(jobs.begin(), jobs.end(), compare);

    int maxDeadline = 0;
    for (int i = 0; i < n; i++)
        if (jobs[i].deadline > maxDeadline)
            maxDeadline = jobs[i].deadline;

    vector<int> slot(maxDeadline, 0);

    int totalProfit = 0;

    cout << "\nSelected Jobs:\n";

    for (int i = 0; i < n; i++)
    {
        for (int j = jobs[i].deadline - 1; j >= 0; j--)
        {
            if (slot[j] == 0)
            {
                slot[j] = 1;

                cout << jobs[i].id << " ";

                totalProfit += jobs[i].profit;

                break;
            }
        }
    }

    cout << "\n\nMaximum Profit = "
         << totalProfit;

    return 0;
}
/*
Sample Input:   
4
A 2 100
B 1 50
C 2 10
D 1 20
*/