#include <cstdio>
#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef vector<int> vi;
typedef vector<long long> vll;
typedef vector<string> vs;

#define pb push_back

map<pair<ll, ll>, ll> dp;

ll dfs(ll l, ll n) {
    if (l == 0) return 1;
    if (dp.count({l, n})) return dp[{l, n}];
    if (n == 0) {
        dp[{l, n}] = dfs(l-1, 1);
        return dp[{l, n}];
    }
    string t = to_string(n);
    if (t.size() % 2 == 0) {
        string x = t.substr(0, t.size()/2), y = t.substr(t.size()/2, t.size());
        dp[{l, n}] = dfs(l-1, stoll(x)) + dfs(l-1, stoll(y));
    } else {
        dp[{l, n}] = dfs(l-1, n * 2024);
    }
    return dp[{l, n}];
}

int main() {
    vll s; string t;
    getline(cin, t);
    istringstream ss (t);
    while (ss >> t) s.pb(stoll(t));
    ll sm = 0;
    for (int i = 0; i < s.size(); i++) sm += dfs(75, s[i]);
    cout << sm << "\n";
    return 0;
}
