#include <iostream>
#include <vector>
using namespace std;

class Graph
{
    int V;
    vector<vector<int>> adj;

public:

    Graph(int vertices)
    {
        V = vertices;
        adj.resize(V);
    }

    // Add edge
    void addEdge(int u, int v)
    {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    // DFS function
    void DFS(int vertex, vector<bool>& visited)
    {
        visited[vertex] = true;

        cout << vertex << " ";

        // Visit all adjacent vertices
        for (int i = 0; i < adj[vertex].size(); i++)
        {
            int next = adj[vertex][i];

            if (!visited[next])
            {
                DFS(next, visited);
            }
        }
    }
};

int main()
{
    int V, E;

    cout << "Enter number of vertices: ";
    cin >> V;

    Graph g(V);

    cout << "Enter number of edges: ";
    cin >> E;

    cout << "Enter edges:\n";

    for (int i = 0; i < E; i++)
    {
        int u, v;
        cin >> u >> v;

        g.addEdge(u, v);
    }

    int start;

    cout << "Enter starting vertex: ";
    cin >> start;

    vector<bool> visited(V, false);

    cout << "DFS Traversal: ";

    g.DFS(start, visited);

    return 0;
}