#include <iostream>
#include <vector>
#include <queue>
using namespace std;
vector<int> g[200005];
vector<int> red;
bool isRed[200005];
int main() {
    int n, m, q;
    cin >> n >> m >> q;
    for (int i = 0; i < m; i++) {
        int x, y;
        cin >> x >> y;
        g[x].push_back(y);
        g[y].push_back(x);
    }
    while (q--) {
        int type, v;
        cin >> type >> v;
        if (type == 1) {
            isRed[v] = true;
        } else {
            queue<int> bfs;
            vector<int> dist(n + 1, -1);
            dist[v] = 0;
            bfs.push(v);
            int ans = -1;
            while (!bfs.empty()) {
                int x = bfs.front();
                bfs.pop();
                if (isRed[x]) {
                    ans = dist[x];
                    break;
                }
                for (int u : g[x]) {
                    if (dist[u] == -1) {
                        dist[u] = dist[x] + 1;
                        bfs.push(u);
                    }
                }
            }
            cout << ans << "\n";
        }
    }
}
