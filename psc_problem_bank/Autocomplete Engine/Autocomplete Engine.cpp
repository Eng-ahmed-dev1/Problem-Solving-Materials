#include <iostream>
#include <vector>
#include <string>
using namespace std;
string LCP(vector<string>& strs) {
	if (strs.empty())
		return "";

	string first = strs[0];
	string last = strs[strs.size() - 1];
	string res = "";
	for (int i = 0; i < min(first.size(), last.size()); i++)
	{
		if (first[i] == last[i])
			res += first[i];
		else break;
	}
	return res;
}
int main()
{
	int n; cin >> n;
	vector<string>strs;
	while (n--)
	{
		string n; cin >> n;
		strs.push_back(n);
	}
	cout << LCP(strs);
}

