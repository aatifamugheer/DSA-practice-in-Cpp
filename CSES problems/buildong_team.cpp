
#include <bits/stdc++.h>
using namespace std;

int main() {

    int n, m;
    cin >> n >> m;

    vector<vector<int>> adj(n + 1);

    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<int> color(n + 1, -1);

    bool possible = true;
    for (int i = 1; i <= n; i++) {

        if (color[i] != -1)
            continue;

        queue<int> q;

        q.push(i);
        color[i] = 1;

        while (!q.empty()) {

            int node = q.front();
            q.pop();

            for (int neighbour : adj[node]) {

                if (color[neighbour] == -1) {

                    color[neighbour] = 3 - color[node];

                    q.push(neighbour);
                }

                else if (color[neighbour] == color[node]) {

                    possible = false;
                    break;
                }
            }

            if (!possible)
                break;
        }

        if (!possible)
            break;
    }

    if (!possible) {
        cout << "IMPOSSIBLE\n";
    }
    else {
        for (int i = 1; i <= n; i++) {
            cout << color[i] << "";
        }
    }

    return 0;
}
