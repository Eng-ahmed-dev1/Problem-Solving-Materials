#include <iostream>
#include <vector>
#include <queue>
using namespace std;
#define I pair<int,int>
int bfs(vector<vector<int>>& maze, I start, I end) {
	int n = maze.size(), m = maze[0].size();
	vector<vector<int>>dist(n, vector<int>(m, -1));
	queue<I> q;
	dist[start.first][start.second] = 0;
	q.push({ start.first,start.second });
	int dx[] = { 0,0,-1,1 };
	int dy[] = { 1,-1,0,0 };

	while (!q.empty())
	{
		I cur = q.front();
		int f = cur.first;
		int s = cur.second;
		q.pop();
		if (cur == end) return dist[f][s];
		for (int i = 0; i < 4; i++)
		{
			int nx = f + dx[i];
			int ny = s + dy[i];

			if (nx >= 0 && nx < n && ny >= 0 && ny < m && dist[nx][ny] == -1 && maze[nx][ny] == 0)
			{
				dist[nx][ny] = dist[f][s] + 1;
				q.push({ nx,ny });
			}
		}
	}
}
void bfs2(vector<vector<int>>& maze, int start, int end) {
	int n = maze.size();
	vector<int>dist(n, -1);
	vector<int>parent(n, -1);
	queue<int>q;
	dist[start] = 0;
	q.push(start);
	while (!q.empty())
	{
		int cur = q.front();
		q.pop();
		if (cur == end)
		{
			cout << "Distance: " << dist[cur] << endl;
			vector<int> path;
			for (int node = end; node != -1; node = parent[node])
			{
				path.push_back(node);
			}
			reverse(path.begin(), path.end());
			for (int i = 0; i < path.size(); i++)
			{
				cout << path[i] << " ";
				if (i < path.size() - 1) cout << " -> ";
			}

			return;
		}
		for (auto& i : maze[cur])
		{
			if (dist[i] == -1)
			{
				dist[i] = dist[cur] + 1;
				parent[i] = cur;
				q.push(i);
			}
		}
	}
}
void bfs(vector<vector<int>>& adj, int start, int end) {
	int n = adj.size();
	vector<int> dist(n + 1, -1);
	vector<int> parent(n + 1, -1);
	queue<int> q;
	dist[start] = 0;
	q.push(start);

	while (!q.empty()) {
		int cur = q.front();
		q.pop();

		if (cur == end) {
			cout << "Distance: " << dist[cur] << endl;

			vector<int> path;
			for (int node = end; node != -1; node = parent[node])
				path.push_back(node);
			reverse(path.begin(), path.end());
			for (int i = 0; i < path.size(); i++) {
				cout << path[i];
				if (i < path.size() - 1) cout << " -> ";
			}
		}

		for (auto& neighbor : adj[cur]) {
			if (dist[neighbor] == -1) {
				dist[neighbor] = dist[cur] + 1;
				parent[neighbor] = cur;
				q.push(neighbor);
			}
		}
	}
}
void outdegree(int N, int M) {
	vector<int> graph(N + 1);
	for (int i = 0; i < M; i++)
	{
		int u, v;
		cin >> u >> v;
		graph[u]++;
	}
	for (int i = 1; i < graph.size(); i++)
	{
		cout << graph[i] << endl;
	}
}
void friendship(int N, int M) {
	vector<int>graph(N + 1);
	for (int i = 0; i < M; i++)
	{
		int u, v;
		cin >> u >> v;
		graph[u]++;
		graph[v]++;
	}
	int maxUser = 1;
	for (int j = 0; j < N; j++)
	{
		cout << j << ":" << graph[j] << endl;
		if (graph[j] > graph[maxUser])
		{
			maxUser = j;
		}
	}
	cout << "The Most connected is :" << maxUser;
}
void Emergency(int N, int M) {
	vector<int>dist(N + 1, 1e9);
	priority_queue<I, vector<I>, greater<I>> pq;
	vector<vector<I>>graph(N + 1);
	dist[1] = 0;
	pq.push({ 0,1 });

	for (int i = 0; i < M; i++)
	{
		int u, v, w;
		cin >> u >> v >> w;
		graph[u].push_back({ v,w });
		graph[v].push_back({ u,w });
	}

	while (!pq.empty())
	{
		I cur = pq.top();
		int w = cur.first;
		int n = cur.second;
		pq.pop();
		if (w > dist[n]) continue;

		for (auto& s : graph[n])
		{
			int v = s.first;
			int c = s.second;
			if (dist[n] + c < dist[v])
			{
				dist[v] = dist[n] + c;
				pq.push({ dist[v],v });
			}
		}
	}

	for (int i = 1; i <= N; i++)
	{
		cout << (dist[i] == 1e9 ? -1 : dist[i]) << " ";
	}
	int farNode = -1;
	int maxDist = -1;

	for (int i = 0; i <= N; i++)
	{
		if (dist[i] != 1e9 && dist[i] > maxDist)
		{
			maxDist = dist[i];
			farNode = i;
		}
	}

	cout << "Farthest node: " << farNode << endl;
	cout << "Distance: " << maxDist << endl;

}
void dijkstra(int N, int M, int source) {
	vector<int>dist(N + 1, 1e9);
	vector<vector<I>> graph(N + 1);
	priority_queue<I, vector<I>, greater<I>>pq;
	for (int i = 0; i < M; i++)
	{
		int u, v, w;
		cin >> u >> v >> w;
		graph[u].push_back({ v,w });
	}
	dist[source] = 0;
	pq.push({ 0,source });
	while (!pq.empty())
	{
		I cur = pq.top();
		int w = cur.first;
		int n = cur.second;
		pq.pop();

		if (w > dist[n])continue;
		for (auto& i : graph[n])
		{
			int v = i.first;
			int c = i.second;

			if (dist[n] + c < dist[v])
			{
				dist[v] = dist[n] + c;
				pq.push({ dist[v],v });
			}
		}
	}
	for (int i = 2; i <= N; i++)
	{
		cout << (dist[i] == 1e9 ? -1 : dist[i]) << endl;
	}
}
int bfsMaze(vector<vector<int>>& maze, I start, I end) {
	int r = maze.size(), c = maze[0].size();
	vector<vector<int>>dist(r, vector<int>(r, -1));
	queue<I>q;

	dist[start.first][start.second] = 0;
	q.push({ start.first, start.second });
	int dx[] = { 0,0,1,-1 };
	int dy[] = { 1,-1,0,0 };
	while (!q.empty())
	{
		I cur = q.front();
		int x = cur.first, y = cur.second;
		q.pop();

		if (x == end.first && y == end.second)
		{
			return dist[x][y];
		}

		for (int d = 0; d < 4; d++)
		{
			int nx = x + dx[d];
			int ny = y + dy[d];
			if (nx >= 0 && nx < r && ny >= 0 && ny < c
				&& maze[nx][ny] == 0
				&& dist[nx][ny] == -1)
			{
				dist[nx][ny] = dist[x][y] + 1;
				q.push({ nx,ny });
			}
		}
	}
	return -1;
}
void bhj(vector<vector<int>>& maze, int start, int end) {
	int r = maze.size();
	vector<int> dist(r, -1);
	vector<int>parent(r, -1);
	queue<int>q;

	dist[start] = 0;
	q.push(start);
	while (!q.empty())
	{
		int cur = q.front();
		q.pop();

		if (cur == end)
		{
			cout << "The distance is " << dist[cur] << endl;

			vector<int>path;
			for (int i = end; i != -1; i = parent[end])
			{
				path.push_back(i);
			}
			reverse(path.begin(), path.end());
			for (int j = 0; j < path.size(); j++)
			{
				cout << path[j] << " ";
			}
			return;
		}
		for (auto& n : maze[cur])
		{
			if (dist[n] == -1)
			{
				dist[n] = dist[cur] + 1;
				parent[n] = cur;
				q.push(n);
			}
		}
	}
	cout << -1;
}

int main() {


}

