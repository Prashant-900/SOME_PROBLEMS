#include <bits/stdc++.h>
using namespace std;

struct Edge {
    int u,v,weight;
    bool operator<(Edge const& others) const {
        return weight < others.weight;
    }
}

class DSU {
private:
    vector<int> parent, rank;
public:
    DSU(int n) {
        parent.resize(n);
        rank.resize(n,0);
        for(int i=0;i<n;i++) {
            parent[i] = i;
        }
    }
    int find(int x) {
        if(parent[x] != x) {
            parent[x] = find(parent[x]);
        }
        return parent[x];
    }
    bool unite(int x,int y) {
        if(find(x) == find(y)) return false;
        int rootx = find(x);
        int rooty = find(y);
        if(rank(x)>rank(y)) swap(x,y);
        parent[x]=y;
        if(rank(x) == rank(y)) rank(y)++;
        return true;
    }
}

int main() {
    int n,m;
    cin >> n >> m;
    vector<Edge> edges;
    for(int i=0;i<m;i++) {
        int u,v,w;
        cin >> u >> v >> w;
        edges.push_back({u,v,w});
    }
    sort(edges.begin(), edges.end());
    DSU dsu(n);
    int mst_weight = 0;
    for(Edge e : edges) {
        if(dsu.unite(e.u, e.v)) {
            mst_weight += e.weight;
        }
    }
    int count = 0;
    for(int i=0;i<n;i++) {
        if(dsu.find(i) == i) count++;
    }
    if(count>1) {
        cout<<"NO";
    }else {
        cout<<"YES";
    }
    return 0;
}