#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, e;
    cin >> n >> e;
    vector<pair<int, int>> adj[100];
    for (int i = 0; i < e; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
    }
    cout << "Weighted Adjacency List:\n";
    for (int i = 0; i < n; i++) {
        cout << i << " -> ";
        for (auto p : adj[i]) {
            cout << "(" << p.first << "," << p.second << ") ";
        }
        cout << endl;
    }
    return 0;
}