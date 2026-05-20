#include <iostream>
#include <algorithm>
using namespace std;

struct Edge
{
    int src, dest, weight;
};

bool compare(Edge a, Edge b)
{
    return a.weight < b.weight;
}

int parent[100];

// Find parent
int find(int i)
{
    while (parent[i] != i)
        i = parent[i];

    return i;
}

// Union of sets
void Union(int a, int b)
{
    int rootA = find(a);
    int rootB = find(b);

    parent[rootA] = rootB;
}

int main()
{
    int V, E;

    cout << "Enter number of vertices: ";
    cin >> V;

    cout << "Enter number of edges: ";
    cin >> E;

    Edge* edges = new Edge[E];

    cout << "Enter source destination weight:\n";

    for (int i = 0; i < E; i++)
    {
        cin >> edges[i].src
            >> edges[i].dest
            >> edges[i].weight;
    }

    // Sort edges by weight
    sort(edges, edges + E, compare);

    // Initialize parent array
    for (int i = 0; i < V; i++)
        parent[i] = i;

    int count = 0;
    int totalCost = 0;

    cout << "\nEdges in MST:\n";

    for (int i = 0; i < E && count < V - 1; i++)
    {
        int a = find(edges[i].src);
        int b = find(edges[i].dest);

        // Avoid cycle
        if (a != b)
        {
            cout << edges[i].src
                 << " - "
                 << edges[i].dest
                 << " = "
                 << edges[i].weight
                 << endl;

            totalCost += edges[i].weight;

            Union(a, b);

            count++;
        }
    }

    cout << "\nMinimum Cost = "
         << totalCost;

    return 0;
}