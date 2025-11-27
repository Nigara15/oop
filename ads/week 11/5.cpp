#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
using namespace std;
struct DSU {
    vector<int> p, r;
    DSU(int n) : p(n+1), r(n+1, 0) {
        iota(p.begin(), p.end(), 0);
    }
    int find(int x) { return p[x] == x ? x : p[x] = find(p[x]); }
    bool unite(int a, int b) {
        a = find(a); b = find(b);
        if (a == b) return false;
        if (r[a] < r[b]) swap(a, b);
        p[b] = a;
        if (r[a] == r[b]) r[a]++;
        return true;
    }
};
int main() {
    int n, m;
    cin >> n >> m;
    vector<vector<int>> adj(n+1);
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    DSU dsu(n);
    vector<int> ans(n, 0);
    vector<char> active(n+1, false);
    int comp = 0;
    for (int v = n; v >= 1; v--) {
        ans[v-1] = comp;  
        active[v] = true;
        comp++; 
        for (int u : adj[v]) {
            if (active[u] && dsu.unite(u, v))
                comp--;
        }
    }
    for (int i = 0; i < n; i++)
        cout << ans[i] << "\n";
    return 0;
}
