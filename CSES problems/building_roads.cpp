#include<bits/stdc++.h>
using namespace std;

vector<vector<int>> adj;
vector<bool> visited;

void DFS(int node){
    visited[node]=true;
    for(int i=0;i<adj[node].size();i++){
        int j=adj[node][i];
        if(!visited[j]){
            DFS(j);
        }
    }
}

int main(){
    int n,m;
    cin >> n >> m;
    adj.resize(n+1);
    visited.assign(n+1, false);
    for(int i=0;i<m;i++){
        int u,v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    vector<int> components;
    for(int i=1;i<=n;i++){
        if(!visited[i]){
            components.push_back(i);
            DFS(i);
        }
    }
    cout << components.size()-1 << endl;
    
    for(int i=1;i<components.size();i++){
        cout << components[i-1] <<" " << components[i]<< endl;
    }
    return 0;
}