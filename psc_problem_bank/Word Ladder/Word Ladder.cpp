#include <iostream>
#include <vector>
#include <unordered_set>
#include <unordered_map>
#include <queue>
using namespace std;
int main() {
	string start, end_w;
	cin >> start >> end_w;
	int k; cin >> k;
	unordered_set<string> dict;
	for (int i = 0;i < k;i++)
	{
		string w;
		cin >> w;
		dict.insert(w);
	}
	dict.insert(end_w);
	unordered_map<string, int> dist;
	queue<string> q;
	dist[start] = 1; 
	q.push(start);
	while (!q.empty()) {
		string cur = q.front(); 
		q.pop();
		if (cur == end_w) 
		{
			cout << dist[cur] << "\n";return 0;
		}
		string tmp = cur;
		for (int i = 0;i < (int)tmp.size();i++) 
		{
			char orig = tmp[i];
			for (char c = 'a';c <= 'z';c++) 
			{
				tmp[i] = c;
				if (dict.count(tmp) && !dist.count(tmp)) 
				{
					dist[tmp] = dist[cur] + 1;
					q.push(tmp);
				}
			}
			tmp[i] = orig;
		}
	}
	cout << -1 << "\n";
	return 0;
}