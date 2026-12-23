#include <bits/stdc++.h>
using namespace std;

void dfs(int u, vector<vector<int>> & g, vector<bool> & visited){
    visited[u]= true;
    for (int v : g[u]){
        if( ! visited[v]){
            dfs(v, g, visited);
        }
    }
    
}

int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<int>> g(n+1);
    vector<bool> visited(n+1, false);

    for (int i = 0; i < m; i++)
    {
        int a,b;
        cin>>a>>b;
        g[a].push_back(b);
        g[b].push_back(a);
    }
    
    vector<int> nodosLideres;
    for (int i = 1; i <= n; i++)
    {
        if(!visited[i]){
            nodosLideres.push_back(i);
            dfs(i,g,visited);
        }
    }
    cout << nodosLideres.size()-1 << "\n";
    for(int i=0;i<nodosLideres.size()-1; i++){
        cout << nodosLideres[i] << " " << nodosLideres[i+1] << "\n";
    }
}