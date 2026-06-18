#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
string longestCommonPrefix(vector<string>& strs) {
    if (strs.empty()) return "";
    string ans = "";

    sort(strs.begin(), strs.end());

    string first = strs[0];
    string last = strs[strs.size() - 1];

    for (int i = 0; i < min(first.size(), last.size()) && first[i] == last[i]; i++)
        ans += first[i];

    return ans;
}int main()
{
	vector<string> strs = {"fdsdsly","fdsfsdlower","fsdfdslow"};
	cout << longestCommonPrefix(strs);
}

