#include <iostream>
#include <vector>
using namespace std;

void socialNetwork(int n, int m) {
    vector<int>degree(n + 1,0);
    for (int i = 0; i < m; i++)
    {
        int u, v;
        cin >> u >> v;
        degree[u]++;
        degree[v]++;
    }
    int maxU = 1; 
    for (int i = 1; i <= n; i++)
    {
        cout << i << ":" << degree[i] << endl;
        if (degree[i] > degree[maxU])
        {
            maxU = i;
        }
    }
    cout << "Most Connected ->" << maxU;
}

int main() {
    int n, m;
    cin >> n >> m;
    socialNetwork(n, m);
    return 0;
}