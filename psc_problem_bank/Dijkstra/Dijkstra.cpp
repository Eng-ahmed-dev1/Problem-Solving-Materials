#include <iostream>
#include <vector>
#include <queue>
#include <climits>
using namespace std;
typedef pair<int, int> i;
void dijkstra(vector<vector<i>>& di, int start) {
	int n = di.size();
	vector<int> dist(n + 1, INT_MAX);
	dist[start] = 0;

	priority_queue<i, vector<i>, greater<i>> pq;
	pq.push({ 0, start });

	while (!pq.empty()) {
		int d = pq.top().first;
		int v = pq.top().second;
		pq.pop();

		if (d > dist[v]) continue;

		for (auto& edge : di[v]) {
			int node = edge.first;
			int w = edge.second;

			if (dist[v] + w < dist[node]) {
				dist[node] = dist[v] + w;
				pq.push({ dist[node], node });
			}
		}
	}

	for (int i = 0; i < n; i++) {
		cout << (dist[i] == INT_MAX ? -1 : dist[i]) << " " << endl;
	}
}

int main() {
	int N, M;
	cin >> N >> M;

	vector<vector<i>> gr(M);

	for (int i = 0; i < M; i++) {
		int u, v, w;
		cin >> u >> v >> w;
		gr[u].push_back({ v, w });
	}

	int l;
	cin >> l;

	dijkstra(gr, l);
}