#include <bits/stdc++.h>
using namespace std;

struct DSU {
    vector<int> parent, sz;
    int components;                 // número de componentes actuales

    DSU(int n = 0) {
        init(n);
    }

    void init(int n) {
        parent.resize(n);
        sz.assign(n, 1);
        iota(parent.begin(), parent.end(), 0);  // parent[i] = i
        components = n;
    }

    int find(int x) {
        return parent[x] == x ? x : parent[x] = find(parent[x]); // Path Compression
    }

    bool same(int a, int b) {
        return find(a) == find(b);
    }

    bool unite(int a, int b) {          // devuelve true si se unieron
        a = find(a);
        b = find(b);
        if (a == b) return false;

        // Union by Size
        if (sz[a] < sz[b]) swap(a, b);
        parent[b] = a;
        sz[a] += sz[b];
        components--;
        return true;
    }

    int size(int x) {                   // tamaño de la componente de x
        return sz[find(x)];
    }
};

int main(){
    int n,m;
    cin>>n>>m;
    DSU dsu(n);
    for (int i = 0; i < m; i++)
    {
        int a,b;
        cin>>a>>b;
        dsu.unite(a,b);
    }
    
}