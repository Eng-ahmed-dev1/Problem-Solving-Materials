#include <iostream>
#include <vector>
#include <queue>
#include <limits>
using namespace std;
typedef pair<int, int> iPair;
void dijkstra(int start, const vector<vector<iPair>>& graph)
{
	int s = graph.size();
	vector<int> dist(s, numeric_limits<int>::max());

	dist[start] = 0;

	priority_queue<iPair, vector<iPair>, greater<iPair>> q;

	q.push({ 0,start });

	int d, u, w, n;
	while (!q.empty())
	{
		d = q.top().first;
		u = q.top().second;

		q.pop();

		if (d > dist[u])continue;

		for (auto& neigbor : graph[u])
		{
			n = neigbor.first;
			w = neigbor.second;

			if (dist[u] + w < dist[n])
			{
				dist[n] = dist[u] + w;
				q.push({ dist[n],n });
			}
		}
	}

	for (int i = 0; i < s; i++)
		cout << i << "\t\t" << (dist[i] == numeric_limits<int>::max() ? -1 : dist[i]) << endl;
}

int main()
{
	vector<vector<pair<int, int>>> adj = {
		{{ 1, 10 },
		{ 4, 3 } },
		{{ 2, 2 },
		{ 4, 4 }},
		{{ 3, 9 }},
		{{ 2, 7 }},
		{{ 1, 1 },
		{ 2, 8 },
		{ 3, 2 }}
	};
	dijkstra(0, adj);
}


void dis(vector<vector<iPair>>& graph, int start)
{
	int s = graph.size();
	vector<int>dist(s, INT_MAX);

	priority_queue<iPair, vector<iPair>, greater<iPair>> pq;

	dist[start] = 0;

	pq.push({ 0,start });

	while (!pq.empty())
	{
		int d = pq.top().first;
		int n = pq.top().second;
		pq.pop();
		if (d > dist[n]) continue;

		for (auto& i : graph[n])
		{
			int v = i.first;
			int w = i.second;

			if (dist[n] + w < dist[v])
			{
				dist[v] = dist[n] + w;
				pq.push({ dist[v], v });
			}
		}
	}
}