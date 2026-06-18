#include <iostream>
#include <vector>
using namespace std;
void road(int m, int n) {
    vector<vector<long long>> mat(n + 1, vector<long long>(n + 1, -1));

    for (int i = 0; i < m; i++) {
        int u, v; long long w;
        cin >> u >> v >> w;
        mat[u][v] = w;
        mat[v][u] = w;
    }

    int q; cin >> q;
    while (q--) {
        int u, v; cin >> u >> v;    
        cout << mat[u][v] << "\n";
    }
}
int main() {
    int m, n;
    cin >> n >> m;
    road(m, n);
    return 0;
}