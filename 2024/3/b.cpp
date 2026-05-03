#include <cstdio>
#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef vector<int> vi;
typedef vector<long long> vll;
typedef vector<string> vs;

#define pb push_back

ll parse(string s) {
    ll n1 = 0, n2 = 0, i = 4;
    while (s[i] != ',') {
        n1 = n1 * 10 + (s[i] - '0');
        i++;
    }
    i++;
    while (s[i] != ')') {
        n2 = n2 * 10 + (s[i] - '0');
        i++;
    }
    return n1 * n2;
}

bool f = true;

vs search(regex r, string s) {
    vs m;
    auto beg = sregex_iterator(s.begin(), s.end(), r);
    auto end = sregex_iterator();
    for (sregex_iterator i = beg; i != end; i++) {
        smatch sm = *i;
        string t = sm.str();
        if (t == "do()") f = true;
        else if (t == "don't()") f = false;
        else if (f) m.pb(t);
    }
    return m;
}

int main() {
    string s;
    ll sm = 0;
    regex r("do\\(\\)|don't\\(\\)|mul\\((\\d+),(\\d+)\\)");
    while (getline(cin, s)) {
        vs m = search(r, s);
        for (auto x : m) {
            sm += parse(x);
        }
    }
    cout << sm << "\n";
    return 0;
}
