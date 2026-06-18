#include <iostream>
#include <vector>
using namespace std;
void dGraph(int N, int M) {
	vector<int> edges(N + 1);

	for (int i = 0; i < M; i++)
	{
		int u, v; cin >> u >> v;
		edges[v]++;
	}
	for (int i = 1; i <= N; i++)	
	{
		cout << edges[i] << "\n";
	}
}
int main()
{
	int n, m;cin >> n >> m;
	dGraph(n, m);
}

