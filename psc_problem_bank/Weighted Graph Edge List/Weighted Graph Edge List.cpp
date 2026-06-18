#include <vector>
#include <iostream>
#include <queue>
using namespace  std;
void Weighted(int N, int M) {
    vector<vector<int>> edges(N + 1);
    for (int i = 0; i < M; i++) {  
        int u, v, w;
        cin >> u >> v >> w;
        edges[u].push_back(v);
        edges[v].push_back(u);
    }

    int q; cin >> q;
    while (q--) {
        int src, dst;
        cin >> src >> dst;
        bool found = false;
        vector<bool> visited(N + 1, false);
        visited[src] = true;
        queue<int> bfs;  
        bfs.push(src);
        while (!bfs.empty()) {
            int a = bfs.front();
            bfs.pop();
            if (dst == a) { found = true; break; }
            for (auto& i : edges[a]) {
                if (!visited[i]) {
                    visited[i] = true;
                    bfs.push(i);
                }
            }
        }
        cout << (found ? "YES" : "NO") << "\n";
    }
}
int main() {

}