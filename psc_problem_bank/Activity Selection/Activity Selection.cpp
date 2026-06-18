#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
typedef pair<int, int> I;
struct Act {
	int start, end;
};
int k(int n) {
	vector<I>acts(n);
	for (int i = 0; i < n; i++)
		cin >> acts[i].first >> acts[i].second;

	sort(acts.begin(), acts.end(), [](I& a, I& b) {
		return a.second < b.second;
		});

	int count = 1;
	int lastact = acts[0].second;
	for (int i = 1; i < n; i++)
	{
		if (lastact <= acts[i].first)
		{
			count++;
			lastact = acts[i].second;
		}
	}
	return  count;
}

int main() {

}