#include <cstdio>
#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef vector<int> vi;
typedef vector<long long> vll;
typedef vector<string> vs;

#define pb push_back

int main() {
    vs s1, s2; string t;
    while (getline(cin, t)) {
        if (t.empty()) break;
        s1.pb(t);
    }
    while (getline(cin, t)) {
        s2.pb(t);
    }
    map<int, vi> mp;
    for (size_t i = 0; i < s1.size(); ++i) {
        int n1, n2; char d;
        istringstream ss(s1[i]);
        ss >> n1 >> d >> n2;
        mp[n2].pb(n1);
    }
    int sm = 0;
    for (size_t i = 0; i < s2.size(); ++i) {
        vi n; string t;
        istringstream ss(s2[i]);
        while (getline(ss, t, ',')) {
            n.pb(stoi(t));
        }
        bool f = false;
        for (size_t j = 0; j < n.size(); ++j) {
            vi x = mp[n[j]];
            for (size_t k = 0; k < j; ++k) {
                if (find(x.begin(), x.end(), n[k]) == x.end()) {
                    f = true;
                    break;
                }
            }
            if (f) break;
        }
        if (f) {
            sort(n.begin(), n.end(), [&mp](int a, int b) {
                vi x = mp[b];
                return find(x.begin(), x.end(), a) != x.end();
            });
            sm += n[n.size() / 2];
        }
    }
    cout << sm << "\n";
    return 0;
}
