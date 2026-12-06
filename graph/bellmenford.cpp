#include <iostream>
#include <climits>
using namespace std;

struct Edge
{
    int u, v, weight;
};
void bellmanFord(Edge edges[], int V, int E, int source)
{
    int dist[V];
    for (int i = 0; i < V; i++)
        dist[i] = INT_MAX;
    dist[source] = 0;
    for (int i = 1; i <= V - 1; i++)
    {
        for (int j = 0; j < E; j++)
        {
            int u = edges[j].u;
            int v = edges[j].v;
            int weight = edges[j].weight;
            if (dist[u] != INT_MAX &&
                dist[u] + weight < dist[v])
            {
                dist[v] = dist[u] + weight;
            }
        }
    }
    for (int j = 0; j < E; j++)
    {
        int u = edges[j].u;
        int v = edges[j].v;
        int weight = edges[j].weight;
        if (dist[u] != INT_MAX &&
            dist[u] + weight < dist[v])
        {
            cout << "Graph contains a negative weight cycle."
                 << endl;
            return;
        }
    }
    cout << "\nShortest distances from vertex "
         << source << ":\n";
    for (int i = 0; i < V; i++)
    {
        cout << "Vertex " << i << " = ";
        if (dist[i] == INT_MAX)
            cout << "INF";
        else
            cout << dist[i];
        cout << endl;
    }
}
int main()
{
    int V = 5;
    int E = 8;
    Edge edges[] =
    {
        {0, 1, 6},
        {0, 2, 7},
        {1, 2, 8},
        {1, 3, 5},
        {1, 4, -4},
        {2, 3, -3},
        {2, 4, 9},
        {4, 3, 7}
    };
    int source;
    cout << "Enter source vertex (0-4): ";
    cin >> source;
    bellmanFord(edges, V, E, source);
    return 0;
}