#include <cstdio>
#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef vector<int> vi;
typedef vector<long long> vll;
typedef vector<string> vs;

#define pb push_back

vector<pair<int, int>> dirs = {{0, 1}, {1, 0}, {0, -1}, {-1, 0}};

int dfs(vector<vi> &s, set<pair<int, int>> &v, int i, int j) {
    if (s[i][j] == 9) return 1;
    v.insert({i, j});
    int sm = 0;
    for (auto d : dirs) {
        int nx = i + d.first, ny = j + d.second;
        if (nx >= 0 && nx < s.size() && ny >= 0 && ny < s[nx].size() && 
            s[i][j] + 1 == s[nx][ny] && v.count({nx, ny}) == 0) {
            sm += dfs(s, v, nx, ny);
            v.erase({nx, ny});
        }
    }
    return sm;
}

int main() {
    vector<vi> s; string t;
    while (getline(cin, t)) {
        vi m;
        for (char c : t) m.pb(c - '0');
        s.pb(m);
    }
    int sm = 0;
    for (int i = 0; i < s.size(); i++) {
        for (int j = 0; j < s[i].size(); j++) {
            if (s[i][j] == 0) {
                set<pair<int, int>> v;
                sm += dfs(s, v, i, j);
            }
        }
    }
    cout << sm << "\n";
    return 0;
}
