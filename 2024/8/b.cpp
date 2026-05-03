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
        s.pb(t);
    }
    map<char, vector<pair<int, int>>> mp;
    for (int i = 0; i < s.size(); i++) {
        for (int j = 0; j < s[i].size(); j++) {
            if (s[i][j] != '.') mp[s[i][j]].pb({i, j});
        }
    }
    set<pair<int, int>> n;
    for (auto kv : mp) {
        for (int i = 0; i < kv.second.size(); i++) {
            if (kv.second.size() < 2) continue;
            for (int j = i + 1; j < kv.second.size(); j++) {
                int x1 = kv.second[i].first, y1 = kv.second[i].second;
                int x2 = kv.second[j].first, y2 = kv.second[j].second;
                n.insert({x1, y1}); n.insert({x2, y2});
                int dx = x2 - x1, dy = y2 - y1;
                int x3 = x2 + dx, y3 = y2 + dy, x4 = x1 - dx, y4 = y1 - dy;
                while (x3 >= 0 && x3 < s.size() && y3 >= 0 && y3 < s[x3].size()) {
                    n.insert({x3, y3});
                    x3 += dx; y3 += dy;
                }
                while (x4 >= 0 && x4 < s.size() && y4 >= 0 && y4 < s[x4].size()) {
                    n.insert({x4, y4});
                    x4 -= dx; y4 -= dy;
                }
            }
        }
    }
    cout << n.size() << "\n";
    return 0;
}
