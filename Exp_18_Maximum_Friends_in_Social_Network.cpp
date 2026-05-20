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

    // Add friendship
    void addEdge(int u, int v)
    {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    // Find maximum friends
    void maxFriends()
    {
        int maxDegree = 0;
        int user = -1;

        for (int i = 0; i < V; i++)
        {
            int degree = adj[i].size();

            cout << "User " << i
                 << " has "
                 << degree
                 << " friends\n";

            if (degree > maxDegree)
            {
                maxDegree = degree;
                user = i;
            }
        }

        cout << "\nUser with maximum friends: "
             << user << endl;

        cout << "Number of friends: "
             << maxDegree << endl;
    }
};

int main()
{
    int V, E;

    cout << "Enter number of users: ";
    cin >> V;

    Graph g(V);

    cout << "Enter number of friendships: ";
    cin >> E;

    cout << "Enter friendships:\n";

    for (int i = 0; i < E; i++)
    {
        int u, v;
        cin >> u >> v;

        g.addEdge(u, v);
    }

    cout << "\nSocial Network Analysis:\n";

    g.maxFriends();

    return 0;
}