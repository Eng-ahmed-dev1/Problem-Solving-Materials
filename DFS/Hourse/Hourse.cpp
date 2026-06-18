#include <iostream>
#include <vector>
#include <queue>
using namespace std;
typedef pair<int, int> ip;
int main()
{
	int t; cin >> t;
	while (t--)
	{
		// N => Number of the Towns
		// M => Number of the Ways
		// X => The total cost
		int N, M, X;
		cin >> N >> M >> X;

		vector<vector<ip>> graph(N + 1);

		for (int i = 0; i < M; i++)
		{
			// u => the first town which we will start 
			// w => the distnation of the town 
			// c => cost for the way
			int u, v, c;
			cin >> u >> v >> c;
			if (c <= X)
			{
				graph[u].push_back({ v,c });
			}
		}
		vector<long long >dist(N + 1, 1e18);
		priority_queue<ip, vector<ip>, greater<ip>> pq;
		dist[1] = 0;
		pq.push({ 0,1 });

		while (!pq.empty()) {
			int cost = pq.top().first;
			int node = pq.top().second;
			pq.pop();
			if (cost > dist[node]) continue;

			for (auto& edge : graph[node])
			{
				int next = edge.first;
				int w = edge.second;

				if (dist[node] + w < dist[next])
				{
					dist[next] = dist[node] + w;
					pq.push({ dist[next],next });
				}
			}
		}
		if (dist[N] != 1e18)
			cout << dist[N] << "\n";
		else
			cout << -1 << "\n";
	}
}
