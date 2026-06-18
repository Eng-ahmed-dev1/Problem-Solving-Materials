#include <vector>
#include <iostream>
#include <string>
using namespace std;
void rabinKarpShort(string& text, string& pat) {
	int n = text.length(), m = pat.length();
	int patHash = 0, windowHash = 0;

	// 1. Initial Hash (Sum of ASCII values)
	for (int i = 0; i < m; i++) {
		patHash += pat[i];
		windowHash += text[i];

	}

	for (int i = 0; i <= n - m; i++) {
		// 2. Check if hashes match
		if (patHash == windowHash && text.substr(i, m) == pat) {
			cout << i + 1 << " ";
		}

		// 3. Rolling Hash: Subtract first char, add next char
		if (i < n - m) {
			windowHash = windowHash - text[i] + text[i + m];
		}
	}
}

int main() {
	string s1, s2;
	cin >> s1 >> s2;
	rabinKarpShort(s1, s2);
}