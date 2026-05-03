#include <cstdio>
#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef vector<int> vi;
typedef vector<long long> vll;
typedef vector<string> vs;

#define pb push_back

bool check(vll &v, ll &k, ll x, ll res) {
    if (x == v.size() && res == k) return true;
    if (x == v.size() || res > k) return false;
    return check(v, k, x+1, res+v[x]) ||
           check(v, k, x+1, res*v[x]) ||
           check(v, k, x+1, stoll(to_string(res)+to_string(v[x])));
}

int main() {
    vs s; string t;
    while (getline(cin, t)) s.pb(t);
    ll sm = 0;
    for (size_t i = 0; i < s.size(); i++) {
        ll x; vll y; string z;
        size_t p = s[i].find(':');
        x = stoll(s[i].substr(0, p));
        z = s[i].substr(p+1);
        istringstream ss (z); ll n;
        while (ss >> n) {
            y.pb(n);
        }
        if (check(y, x, 1, y[0])) sm += x;
    }
    cout << sm << "\n";
    return 0;
}
