#include <iostream>
#include <algorithm>
using namespace std;

struct Edge
{
    int u, v, weight;
};

bool compare(Edge a, Edge b)
{
    return a.weight < b.weight;
}

int findParent(int parent[], int v)
{
    if (parent[v] == v)
        return v;

    return parent[v] = findParent(parent, parent[v]);
}

void unionSets(int parent[], int rank[], int u, int v)
{
    u = findParent(parent, u);
    v = findParent(parent, v);

    if (rank[u] < rank[v])
        parent[u] = v;
    else if (rank[u] > rank[v])
        parent[v] = u;
    else
    {
        parent[v] = u;
        rank[u]++;
    }
}

void kruskal(Edge edges[], int V, int E)
{
    sort(edges, edges + E, compare);

    int parent[V];
    int rank[V] = {0};

    for (int i = 0; i < V; i++)
        parent[i] = i;

    int totalCost = 0;
    int edgeCount = 0;

    cout << "Edges in Minimum Spanning Tree:\n";

    for (int i = 0; i < E && edgeCount < V - 1; i++)
    {
        int u = edges[i].u;
        int v = edges[i].v;

        int parentU = findParent(parent, u);
        int parentV = findParent(parent, v);

        if (parentU != parentV)
        {
            cout << u << " - " << v
                 << " : " << edges[i].weight << endl;

            totalCost += edges[i].weight;
            unionSets(parent, rank, parentU, parentV);
            edgeCount++;
        }
    }

    if (edgeCount != V - 1)
    {
        cout << "Graph is disconnected; no spanning tree exists.\n";
        return;
    }

    cout << "Minimum Cost = " << totalCost << endl;
}

int main()
{
    int V = 5;
    int E = 7;

    Edge edges[] =
    {
        {0, 1, 2},
        {0, 3, 6},
        {1, 2, 3},
        {1, 3, 8},
        {1, 4, 5},
        {2, 4, 7},
        {3, 4, 9}
    };

    kruskal(edges, V, E);

    return 0;
}