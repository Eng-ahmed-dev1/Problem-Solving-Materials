#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

void longestRepeatedSubstring(string& s) {
	int n = s.length(); // size
	vector<int> sa(n); // vector to store

	for (int i = 0; i < n; i++) sa[i] = i;

	sort(sa.begin(), sa.end(), [&](int a, int b) {
		return s.substr(a) < s.substr(b);
		});

	int max_len = 0;
	int best_start = 0;

	for (int i = 0; i < n - 1; i++) {
		string s1 = s.substr(sa[i]);
		string s2 = s.substr(sa[i + 1]);

		// Count matching characters
		int match_len = 0;
		int limit = min(s1.length(), s2.length());
			
		while (match_len < limit && s1[match_len] == s2[match_len]) {
			match_len++;
		}

		if (match_len > max_len) {
			max_len = match_len;
			best_start = sa[i];
		}
	}

	if (max_len == 0) {
		cout << "NONE\n";
	}
	else {
		cout << s.substr(best_start, max_len) << "\n";
	}
}

int main() {
	string text = "abcabcabc";
	longestRepeatedSubstring(text);
	return 0;
}

