#include <iostream>
#include <vector>
#include <queue>
using namespace std;
typedef pair<int, int> I;
int Maze(vector<vector<int>>& maze, I start, I end) {
	int r = maze.size();
	int c = maze[0].size();

	vector<vector<int>> dist(r, vector<int>(c, -1));
	dist[start.first][start.second] = 0;

	queue<I> q;
	q.push(start);

	int dx[] = { 0, 0, 1, -1 };
	int dy[] = { 1, -1, 0, 0 };

	while (!q.empty()) {
		I cur = q.front();
		q.pop();
		int x = cur.first, y = cur.second;
		

		if (x == end.first && y == end.second)
			return dist[x][y];

		for (int d = 0; d < 4; d++) {
			int nx = x + dx[d];
			int ny = y + dy[d];

			if (nx >= 0 && nx < r && ny >= 0 && ny < c
				&& maze[nx][ny] == 0
				&& dist[nx][ny] != -1)
			{
				dist[nx][ny] = dist[x][y] + 1;
				q.push({ nx, ny });
			}
		}
	}
	return -1;
}

int main() {
	int n, m;
	cin >> n >> m;

	vector<vector<int>> maze(n, vector<int>(m));
	I start, end;

	for (int i = 0; i < n; i++)
		for (int j = 0; j < m; j++) {
			cin >> maze[i][j];
		}

	cin >> start.first >> start.second;
	cin >> end.first >> end.second;

	cout << Maze(maze, start, end) << endl;
	return 0;
}