#include <cstdio>
#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef vector<int> vi;
typedef vector<long long> vll;
typedef vector<string> vs;

#define pb push_back

bool check(vs &s, int x, int y) {
    char cur = '^';
    set<tuple<int, int, char>> visit;
    while (x >= 0 && x < s.size() && y >= 0 && y < s[x].size()) {
        if (visit.count({x, y, cur})) return true;
        visit.insert({x, y, cur});
        if (cur == '^') {
            while (x >= 0 && s[x][y] != '#') x--;
            if (x >= 0 && s[x][y] == '#') x++;
            cur = '>';
        } else if (cur == '>') {
            while (y < s[x].size() && s[x][y] != '#') y++;
            if (y < s[x].size() && s[x][y] == '#') y--;
            cur = 'v';
        } else if (cur == 'v') {
            while (x < s.size() && s[x][y] != '#') x++;
            if (x < s.size() && s[x][y] == '#') x--;
            cur = '<';
        } else if (cur == '<') {
            while (y >= 0 && s[x][y] != '#') y--;
            if (y >= 0 && s[x][y] == '#') y++;
            cur = '^';
        }
    }
    return false;
}

int main() {
    vs s; string t;
    while (getline(cin, t)) {
        s.pb(t);
    }
    int x, y, sm = 0;
    for (int i = 0; i < s.size(); i++) {
        for (int j = 0; j < s[i].size(); j++) {
            if (s[i][j] == '^') {
                x = i; y = j;
                break;
            }
        }
    }
    for (int i = 0; i < s.size(); i++) {
        for (int j = 0; j < s[i].size(); j++) {
            if (s[i][j] == '.' && (i != x || j != y)) {
                s[i][j] = '#';
                if (check(s, x, y)) sm++;
                s[i][j] = '.';
            }
        }
    }
    cout << sm << "\n";
    return 0;
}
