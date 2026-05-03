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
    int x, y;
    for (int i = 0; i < s.size(); i++) {
        for (int j = 0; j < s[i].size(); j++) {
            if (s[i][j] == '^') {
                x = i; y = j;
                break;
            }
        }
    }
    int sm = 0; char cur = '^';
    while (x >= 0 && x < s.size() && y >= 0 && y < s[x].size()) {
        if (cur == '^') {
            while (x >= 0 && s[x][y] != '#') {
                sm += (s[x][y] != 'X');
                s[x][y] = 'X';
                x--;
            }
            if (x >= 0 && s[x][y] == '#') x++;
            cur = '>';
        } else if (cur == '>') {
            while (y < s[x].size() && s[x][y] != '#') {
                sm += (s[x][y] != 'X');
                s[x][y] = 'X';
                y++;
            }
            if (y < s[x].size() && s[x][y] == '#') y--;
            cur = 'v';
        } else if (cur == 'v') {
            while (x < s.size() && s[x][y] != '#') {
                sm += (s[x][y] != 'X');
                s[x][y] = 'X';
                x++;
            }
            if (x < s.size() && s[x][y] == '#') x--;
            cur = '<';
        } else if (cur == '<') {
            while (y >= 0 && s[x][y] != '#') {
                sm += (s[x][y] != 'X');
                s[x][y] = 'X';
                y--;
            }
            if (y >= 0 && s[x][y] == '#') y++;
            cur = '^';
        }
    }
    cout << sm << "\n";
    return 0;
}
