#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
void rabin(string& text, string pat) {
	int n = text.size(), m = pat.size();
	int window_hash = 0, pat_hash = 0;
	for (int i = 0; i < m; i++)
	{
		window_hash += text[i];
		pat_hash += pat[i];
	}
	for (int i = 0; i <= n - m; i++)
	{
		if (pat_hash == window_hash && text.substr(i, m) == pat)
		{
			cout << i + 1 << " ";
		}
		if (i < n - m)
		{
			window_hash = window_hash - text[i] + text[i + m];
		}
	}
}
vector<int> lps(string& pat) {
	int n = pat.length();
	vector<int> pp(n);
	int i = 1, j = 0;
	while (i < n)
	{
		if (pat[i] == pat[j])
		{
			j++;
			pp[i] = j;
			i++;
		}
		else
		{
			if (j != 0)
			{
				j = pp[j - 1];
			}
			else
			{
				pp[i] = 0;
				i++;
			}
		}
	}
	return pp;
}
void kmp(string& s, string& pat) {
	int n = s.length(), m = pat.length();
	int i = 0, j = 0;
	vector<int> lo = lps(pat);

	while (i < n)
	{
		if (s[i] == pat[j])
		{
			i++; j++;
		}
		if (j == m)
		{
			cout << i - j + 1 << " ";
			j = lo[j - 1];
		}
		if (i < n && s[i] != pat[j])
		{
			if (j != 0)
				j = lo[j - 1];
			else i++;
		}
	}
}
void sa(string& s) {
	int n = s.size();
	vector<int>sa(n);
	for (int i = 0; i < n; i++)
		sa[i] = i;
	sort(sa.begin(), sa.end(), [&](int a, int b) {
		return s.substr(a) < s.substr(b);
		});

	int max_len = 0;
	int best_postion = 0;
	for (int i = 0; i < n - 1; i++)
	{
		string s1 = s.substr(sa[i]);
		string s2 = s.substr(sa[i + 1]);
		int match_len = 0; 
		int limit = min(s1.length() , s2.length());

		while (match_len < limit && s1[match_len] == s2[match_len]){
			match_len++;
		}
		if (match_len > max_len)
		{
			max_len = match_len;
			best_postion = sa[i];
		}
	}
	if (max_len != 0 )
	{
		cout << s.substr(max_len , best_postion);
	}
}

int main()
{
	string s1;
	cin >> s1;
	sa(s1);
}
