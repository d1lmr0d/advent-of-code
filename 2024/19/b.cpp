#include <cstdio>
#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef vector<int> vi;
typedef vector<long long> vll;
typedef vector<string> vs;

#define pb push_back

ll check(vll &dp, vs &s, string &t, ll i) {
    if (i == t.size()) return 1;
    if (i > t.size()) return 0;
    if (dp[i] != -1) return dp[i];
    ll sm = 0;
    for (string x : s) {
        if (t.substr(i, x.size()) == x) {
            sm += check(dp, s, t, i + x.size());
        }
    }
    dp[i] = sm;
    return sm;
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
    ll sm = 0;
    do {
        if (!t.empty()) {
            vll dp(t.size(), -1);
            sm += check(dp, s, t, 0);
        }
    } while (getline(cin, t));
    cout << sm << "\n";
    return 0;
}
