#include <cstdio>
#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef vector<int> vi;
typedef vector<long long> vll;
typedef vector<string> vs;

#define pb push_back

int main() {
    vs s; string t;
    while (getline(cin, t)) {
        s.push_back(t);
    }
    ll sm = 0;
    vector<pair<int, int>> dirs = {{-1, -1}, {-1, 1}, {1, 1}, {1, -1}};
    for (size_t i = 1; i < s.size(); ++i) {
        for (size_t j = 1; j < s[i].size(); ++j) {
            if (s[i][j] == 'A') {
                string c;
                for (const auto& d: dirs) {
                    int dx = d.first; int dy = d.second;
                    if (i + dx >= 0 && i + dx < s.size() && j + dy >= 0 && j + dy < s[i].size()) {
                        c += s[i + dx][j + dy];
                    }
                }
                sm += (c == "MSSM" || c == "SMMS" || c == "SSMM" || c == "MMSS");
            }
        }
    }
    cout << sm << "\n";
    return 0;
}
