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
    istringstream ss (t);
    while (ss >> t) s.pb(stoll(t));
    for(int i = 0; i < 25; i++) {
        vll m;
        for(int j = 0; j < s.size(); j++) {
            if (s[j] == 0) {
                m.pb(1);
            } else if (to_string(s[j]).size() % 2 == 0) {
                string a = to_string(s[j]);
                m.pb(stoll(a.substr(0, a.size()/2))); 
                m.pb(stoll(a.substr(a.size()/2, a.size())));
            } else {
                m.pb(s[j] * 2024);
            }
        }
        s = m;
    }
    cout << s.size() << "\n";
    return 0;
}
