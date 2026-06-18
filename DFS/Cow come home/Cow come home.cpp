#include <iostream>
#include <vector>
#include <queue>
#include <limits>
using namespace std;
typedef pair<int, int> iPair;

void dijkstra(int start, int end, const vector<vector<iPair>>& graph)
{
    int s = graph.size();
    vector<int> dist(s, numeric_limits<int>::max());
    dist[start] = 0;
    priority_queue<iPair, vector<iPair>, greater<iPair>> q;
    q.push({ 0, start });

    while (!q.empty())
    {
        auto [d, u] = q.top();
        q.pop();
        if (d > dist[u]) continue;
        for (auto& neighbor : graph[u])
        {
            int w = neighbor.first;
            int n = neighbor.second;
            if (dist[u] + w < dist[n])
            {
                dist[n] = dist[u] + w;
                q.push({ dist[n], n });
            }
        }
    }
    cout << dist[end];
}

int main()
{
    int T, N;
    cin >> T >> N;

    vector<vector<iPair>> adj(N + 1);

    for (int i = 0; i < T; i++)
    {
        int u, v, w;
        cin >> u >> v >> w;
        // bidirectional
        adj[u].push_back({ w, v });
        adj[v].push_back({ w, u });
    }

    // من N إلى 1
    dijkstra(N, 1, adj);
}