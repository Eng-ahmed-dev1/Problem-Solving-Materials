#include <iostream>
#include <vector>
#include <queue>
using namespace std;
typedef pair<int, int> IP;
void shortestPath(vector<vector<IP>>& Path, int start)
{
	int n = Path.size();
	vector<int>dist(n, INT_MAX);
	priority_queue<IP, vector<IP>, greater<IP>> pq;
	dist[start] = 0;
	pq.push({ 0,start });


	while (!pq.empty())
	{
		int w = pq.top().first;
		int v = pq.top().second;

		pq.pop();

		for (auto& cur : Path[v])
		{
			int dis = cur.first;
			int vertex = cur.second;

			if (dist[v] + dis < dist[vertex])
			{
				dist[vertex] = dist[v] + dis;
				pq.push({ dist[vertex],vertex });
			}
		}

	}
	for (int i = 0; i < n; i++)
	{
		cout << i << "    " << (dist[i] == INT_MAX ? -1 : dist[i]) << endl;
	}
}
int main() {
	vector<vector<pair<int, int>>> adj = {
	{{10, 1}, {3, 4}},
	{{2, 2}, {4, 4}},
	{{9, 3}},
	{{7, 2}},
	{{1, 1}, {8, 2}, {2, 3}}
	};
	shortestPath(adj, 0);
}