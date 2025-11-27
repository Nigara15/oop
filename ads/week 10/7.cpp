#include <iostream>
#include <vector>
using namespace std;
int n, m;
vector<vector<int>> g;
vector<pair<int,int>> edges;
bool dfs(int u, vector<int>& color, vector<vector<int>>& graph) {
    color[u] = 1;
    for (int v : graph[u]) {
        if (color[v] == 1) return true;  
        if (color[v] == 0 && dfs(v, color, graph)) return true;
    }
    color[u] = 2;
    return false;
}
bool hasCycle(vector<vector<int>>& graph) {
    vector<int> color(n+1, 0);
    for (int i = 1; i <= n; i++)
        if (color[i] == 0 && dfs(i, color, graph))
            return true;
    return false;
}
int main() {
    cin >> n >> m;
    g.assign(n+1, vector<int>());
    edges.resize(m);
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        g[u].push_back(v);
        edges[i] = {u,v};
    }
    if (!hasCycle(g)) {
        cout << "YES\n";
        return 0;
    }
    for (auto &e : edges) {
        int u = e.first, v = e.second;
        vector<vector<int>> temp = g;
        temp[u].erase(remove(temp[u].begin(), temp[u].end(), v), temp[u].end());
        if (!hasCycle(temp)) {
            cout << "YES\n";
            return 0;
        }
    }
    cout << "NO\n";
    return 0;
}