#include <cstdio>
#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef vector<long long> vll;

#define pb push_back

int main() {
    vll a, b;
    ll x, y;
    while (cin >> x >> y) {
        a.pb(x); b.pb(y);
    }
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());
    ll ans = 0;
    for (size_t i = 0; i < a.size(); i++) {
        ans += abs(a[i] - b[i]);
    }
    cout << ans << "\n";
    return 0;
}
