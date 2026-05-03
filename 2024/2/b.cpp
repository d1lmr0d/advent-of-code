#include <cstdio>
#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef vector<int> vi;
typedef vector<long long> vll;

#define pb push_back

bool check(const vi &a) {
    if (a.size() < 2) return true;
    bool g = (a[0] < a[1]);
    for (size_t i = 1; i < a.size(); i++) {
        if ((a[i] > a[i-1] && !g) || (a[i] < a[i-1] && g) ||
            (abs(a[i] - a[i-1]) < 1 || abs(a[i] - a[i-1]) > 3)) {
            return false;
        }
    }
    return true;
}

int main() {
    string r;
    int sm = 0;
    while (getline(cin, r)) {
        vi a; int n;
        istringstream stream(r);
        while (stream >> n) a.pb(n);
        if (check(a)) {
            sm++;
            continue;
        }
        bool f = false;
        for (size_t i = 0; i < a.size(); i++) {
            vi b = a;
            b.erase(b.begin() + i);
            if (check(b)) {
                f = true;
                break;
            }
        }
        sm += f;
    }
    cout << sm << "\n";
    return 0;
}
