#include <iostream>
#include <vector>
using namespace std;

struct Edge
{
    int src, dest, weight;
};

int main()
{
    int V, E;

    cout << "Enter number of vertices: ";
    cin >> V;

    cout << "Enter number of edges: ";
    cin >> E;

    vector<Edge> edges(E);

    cout << "Enter source destination weight:\n";

    for (int i = 0; i < E; i++)
    {
        cin >> edges[i].src
            >> edges[i].dest
            >> edges[i].weight;
    }

    int source;

    cout << "Enter source vertex: ";
    cin >> source;

    vector<int> dist(V, 9999);

    dist[source] = 0;

    // Relax edges V-1 times
    for (int i = 1; i <= V - 1; i++)
    {
        for (int j = 0; j < E; j++)
        {
            int u = edges[j].src;
            int v = edges[j].dest;
            int w = edges[j].weight;

            if (dist[u] != 9999 &&
                dist[u] + w < dist[v])
            {
                dist[v] = dist[u] + w;
            }
        }
    }

    // Check negative cycle
    bool negativeCycle = false;

    for (int j = 0; j < E; j++)
    {
        int u = edges[j].src;
        int v = edges[j].dest;
        int w = edges[j].weight;

        if (dist[u] != 9999 &&
            dist[u] + w < dist[v])
        {
            negativeCycle = true;
        }
    }

    if (negativeCycle)
    {
        cout << "\nNegative Weight Cycle Detected";
    }
    else
    {
        cout << "\nShortest Distances:\n";

        for (int i = 0; i < V; i++)
        {
            cout << "Vertex "
                 << i
                 << " = "
                 << dist[i]
                 << endl;
        }
    }

    return 0;
}

//sample input
/*
5
8
0 1 -1
0 2 4
1 2 3
1 3 2
1 4 2
3 2 5
3 1 1
4 3 -3
*/