#include <cstdio>
#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef vector<long long> vll;

#define pb push_back

int main() {
    vll a;
    ll x, y;
    map<ll, ll> f;
    while (cin >> x >> y) {
        a.pb(x);
        f[y]++;
    }
    ll ans = 0;
    for (size_t i = 0; i < a.size(); i++) ans += (a[i] * f[a[i]]);
    cout << ans << "\n";
    return 0;
}
