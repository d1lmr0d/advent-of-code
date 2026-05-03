#include <cstdio>
#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef vector<int> vi;
typedef vector<long long> vll;
typedef vector<string> vs;

#define pb push_back

bool check(vs &s, string &t, int i) {
    if (i == t.size()) return true;
    if (i > t.size()) return false;
    for (string x : s) {
        if (t.substr(i, x.size()) == x) {
            if (check(s, t, i + x.size())) return true;
        }
    }
    return false;
}

int main() {
    vs s; string t;
    getline(cin, t);
    size_t l = 0, r = 0;
    while ((r = t.find(", ", l)) != string::npos) {
        s.pb(t.substr(l, r-l));
        l = r + 2;
    }
    s.pb(t.substr(l));
    int sm = 0;
    do {
        if (!t.empty()) sm += check(s, t, 0);
    } while (getline(cin, t));
    cout << sm << "\n";
    return 0;
}
