#include <iostream>
#include <vector>
using namespace std;
vector<int>KMP(string& s) {
	int n = (int)s.size();
	vector<int> PI(n);
	for (int i = 1; i < n; i++)
	{
		int j = PI[i - 1];
		while (j > 0 && s[i] != s[j])
			j = PI[j - 1];

		if (s[i] == s[j])
			j++;

		PI[i] = j;
	}
	return PI;
}
int main()
{
	string m; cin >> m;
	vector<int> o = KMP(m);
	for (auto& i : o)
	{
		cout << i << " ";
	}
}

