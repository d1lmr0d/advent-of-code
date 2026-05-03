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
    vector<pair<int, int>> dirs = {
        {-1, -1}, {-1, 1}, {1, -1}, {1, 1},
        {0, 1}, {1, 0}, {0, -1}, {-1, 0}
    };
    for (size_t i = 0; i < s.size(); i++) {
        for (size_t j = 0; j < s[i].size(); j++) {
            if (s[i][j] == 'X') {
                for (const auto& d: dirs) {
                    int dx = d.first; int dy = d.second;
                    if (i + 3 * dx >= 0 && i + 3 * dx < s.size() && j + 3 * dy >= 0 && j + 3 * dy < s[i].size()) {
                        if (s[i + dx][j + dy] == 'M' && s[i + 2 * dx][j + 2 * dy] == 'A' && s[i + 3 * dx][j + 3 * dy] == 'S') {
                            sm++;
                        }
                    }
                }
            }
        }
    }
    cout << sm << "\n";
    return 0;
}
