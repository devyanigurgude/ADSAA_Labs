#include <iostream>
using namespace std;

#define INF 9999

int main()
{
    int V;

    cout << "Enter number of vertices: ";
    cin >> V;

    int graph[10][10];

    cout << "Enter adjacency matrix:\n";

    for (int i = 0; i < V; i++)
    {
        for (int j = 0; j < V; j++)
        {
            cin >> graph[i][j];

            if (graph[i][j] == -1)
                graph[i][j] = INF;
        }
    }

    // Floyd-Warshall Algorithm
    for (int k = 0; k < V; k++)
    {
        for (int i = 0; i < V; i++)
        {
            for (int j = 0; j < V; j++)
            {
                if (graph[i][k] + graph[k][j] < graph[i][j])
                {
                    graph[i][j] =
                    graph[i][k] + graph[k][j];
                }
            }
        }
    }

    cout << "\nShortest Distance Matrix:\n";

    for (int i = 0; i < V; i++)
    {
        for (int j = 0; j < V; j++)
        {
            if (graph[i][j] == INF)
                cout << "INF ";
            else
                cout << graph[i][j] << " ";
        }

        cout << endl;
    }

    return 0;
}
// Input format:
/*
0 3 8 -1
-1 0 -1 2
-1 -1 0 1
-1 -1 -1 0
*/