#include <vector>
#include <iostream>
#include <queue>
#include <limits>
using namespace std;
typedef pair<int, int> I;
void city(int N, int M) {
	vector<vector<int>> adj(N + 1, vector<int>(M + 1, -1));
	for (int i = 0; i < M; i++)
	{
		int u, v, w;
		cin >> u >> v >> w;
		adj[v][u] = w;
		adj[u][v] = w;
	}
	int q; cin >> q;
	while (q--)
	{
		int u, v;
		cin >> u >> v;
		cout << adj[u][v] << endl;
	}

}
int main() {
	int n, m; 
	cin >> n >> m;
	city(n, m);
}