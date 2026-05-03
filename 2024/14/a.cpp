#include <cstdio>
#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef vector<int> vi;
typedef vector<long long> vll;
typedef vector<string> vs;

#define pb push_back

int mod(int a, int b) {
    return (a % b + b) % b;
}

int main() {
    string t;
    int x = 101/2, y = 103/2;
    map<pair<int, int>, int> mp;
    while (getline(cin, t)) {
        istringstream ss (t);
        string s; vi p, v;
        while (ss >> s) {
            size_t pos = s.find('=');
            if (pos != string::npos) {
                string key = s.substr(0, pos);
                string val = s.substr(pos+1);
                istringstream sss (val);
                string xy;
                while (getline(sss, xy, ',')) {
                    if (key == "p") p.pb(stoi(xy));
                    else v.pb(stoi(xy));
                }
            }
        }
        ll dx = p[0] + 100 * v[0], dy = p[1] + 100 * v[1];
        ll nx = mod(dx, 101), ny = mod(dy, 103);
        mp[{nx, ny}]++;
    }
    ll q1 = 0, q2 = 0, q3 = 0, q4 = 0;
    for (auto kv : mp) {
        int xx = kv.first.first, yy = kv.first.second;
        if (xx < x && yy < y) q1 += kv.second;
        else if (xx > x && yy < y) q2 += kv.second;
        else if (xx < x && yy > y) q3 += kv.second;
        else if (xx > x && yy > y) q4 += kv.second; 
    }
    cout << q1 * q2 * q3 * q4 << "\n";

    return 0;
}
