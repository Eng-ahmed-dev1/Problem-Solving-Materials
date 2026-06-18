#include <vector>
#include <string>
#include <iostream>
using namespace std;
vector<int> KMP(string &t, string &p) {
    int n = t.size(), m = p.size();

    vector<int> fail(m, 0);
    vector<int> res;

    // build fail array
    for (int i = 1; i < m; i++) {
        int j = fail[i - 1];

        while (j > 0 && p[i] != p[j])
            j = fail[j - 1];

        if (p[i] == p[j])
            j++;

        fail[i] = j;
    }
    
    // search
    int j = 0;
    for (int i = 0; i < n; i++) {
        while (j > 0 && t[i] != p[j])
            j = fail[j - 1];

        if (t[i] == p[j])
            j++;

        if (j == m) {
            res.push_back(i - m + 1);
            j = fail[j - 1];
        }
    }

    return res;
}

int main() {

}