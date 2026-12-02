#include <bits/stdc++.h>
using namespace std;

using ll = long long;

const int MOD = 1e9 + 7;
const ll INF = 4e18;

void solve() {
    string s = "roygbvroygbvroygbvroygbvroygbvroygbvroygbvroygbv";
    ll dist = 0;
    string k;
    cin >> k;
    string l = "";
    unordered_map<char,int> mp;
    for (int i = 0; i < k.length(); i++) {
        mp[k[i]]++;
    }
    string order = "rvbgyo";
    for (int i = 0; i < order.length(); i++) {
        while (mp[order[i]]) {
            l += order[i];
            mp[order[i]]--;
        }
    }
    ll r  = 0;
    for (int i = 1; i < s.length(); i++) {
        if(l[r] == s[i]) {
            r++;
        }
        dist++;
        if(r == l.length()) break;
        if( i == s.length()-1) i = -1;
    }
    cout << dist << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t;  // remove for single-test problems
    while (t--) solve();
    return 0;
}
