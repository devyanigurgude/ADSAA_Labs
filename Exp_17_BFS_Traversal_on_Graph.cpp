#include <iostream>
#include <vector>
#include <queue>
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

    // BFS Traversal
    void BFS(int start)
    {
        vector<bool> visited(V, false);

        queue<int> q;

        visited[start] = true;
        q.push(start);

        while (!q.empty())
        {
            int vertex = q.front();
            q.pop();

            cout << vertex << " ";

            // Visit adjacent vertices
            for (int i = 0; i < adj[vertex].size(); i++)
            {
                int next = adj[vertex][i];

                if (!visited[next])
                {
                    visited[next] = true;
                    q.push(next);
                }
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

    cout << "BFS Traversal: ";

    g.BFS(start);

    return 0;
} 