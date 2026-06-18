#include <iostream>
#include <vector>
#include <queue>
using namespace std;

void Flow(vector<vector<int>>& friends, int start, vector<bool>& visited)
{
    queue<int> q;
    q.push(start);
    visited[start] = true;

    while (!q.empty())
    {
        int cur = q.front();
        cout << cur << " ";
        q.pop();

        for (auto& i : friends[cur])
        {
            if (!visited[i])
            {
                q.push(i);
                visited[i] = true;
            }
        }
    }
}

int main()
{
    vector<vector<int>> graph = {
        {1, 2},
        {0, 3, 4},
        {0},
        {1},
        {1}
    };

    vector<bool> visited(graph.size(), false);
    Flow(graph, 0, visited);

    return 0;
}