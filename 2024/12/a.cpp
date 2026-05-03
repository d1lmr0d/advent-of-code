#include <cstdio>
#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef vector<int> vi;
typedef vector<long long> vll;
typedef vector<string> vs;

#define pb push_back

set<pair<int, int>> v;
vector<pair<int, int>> dirs = {{0, 1}, {1, 0}, {0, -1}, {-1, 0}};

pair<int, int> dfs(vs &s, int i, int j) {
    v.insert({i, j});
    int a = 1, p = 0;
    for (auto d : dirs) {
        int ni = i + d.first, nj = j + d.second;
        if (ni >= 0 && ni < s.size() && nj >= 0 && nj < s[ni].size() &&
            v.count({ni, nj}) == 0 && s[ni][nj] == s[i][j]) {
            pair<int, int> x = dfs(s, ni, nj);
            a += x.first; p += x.second;
        } else if (v.count({ni, nj}) == 0 || s[ni][nj] != s[i][j]) {
            p++;
        }
    }
    return {a, p};
}

int main() {
    vs s; string t;
    while (getline(cin, t)) {
        size_t l = t.find_last_not_of(" \t\f\v\n\r");
        s.pb(t.substr(0, l + 1));
    }
    int sm = 0;
    for (int i = 0; i < s.size(); i++) {
        for (int j = 0; j < s[i].size(); j++) {
            if (v.count({i, j}) == 0) {
                pair<int, int> x = dfs(s, i, j);
                sm += (x.first * x.second);
            }
        }
    }
    cout << sm << "\n";
    return 0;
}
