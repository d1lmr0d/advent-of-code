#include <cstdio>
#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef vector<int> vi;
typedef vector<long long> vll;
typedef vector<string> vs;

#define pb push_back

int main() {
    vll s; string t;
    getline(cin, t);
    for (char x : t) {
        s.emplace_back(x - '0');
    }
    vll ans; ll n = 0;
    for (int i = 0; i < s.size(); i++) {
        if (i % 2) {
            for (int j = 0; j < s[i]; j++) ans.pb(-1);
        } else {
            for (int j = 0; j < s[i]; j++) ans.pb(n);
            n++;
        }
    }
    ll l = 0, r = ans.size() - 1;
    while (l < r) {
        while (l < r && ans[l] != -1) l++;
        while (l < r && ans[r] == -1) r--;
        if (l < r) swap(ans[l], ans[r]);
    }
    ll sm = 0;
    for (int i = 0; i < ans.size(); i++) {
        if (ans[i] != -1) sm += (i * ans[i]);
    }
    cout << sm << endl;
    return 0;
}
