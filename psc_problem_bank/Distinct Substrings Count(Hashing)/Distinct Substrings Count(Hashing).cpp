#include <iostream>
#include <string>
#include <vector>
#include <unordered_set>

using namespace std;

typedef unsigned long long ull;

int countDistinctSubstrings(string& s) {
	int n = s.size();
	const ull BASE = 31;
	unordered_set<ull> seen;

	for (int i = 0; i < n; i++) {
		ull h = 0;
		for (int j = i; j < n; j++) {
			h = (h * BASE) + (s[j] - 'a' + 1);
			seen.insert(h);
		}
	}
	return seen.size();
}

int main() {

	string s;
	if (!(cin >> s)) return 0;

	cout << countDistinctSubstrings(s) << endl;

	return 0;
}