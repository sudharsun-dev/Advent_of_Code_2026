//==========================================================
// © 2026 Sudharsun
// Author    : Sudharsun
// CF Handle : Sudharsun.codes
//==========================================================
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

const int MOD = 1e9 + 7;
const ll INF = 4e18;

void solve() {
    ll x;
    unordered_map<ll,ll> mp;
    int f1 = -1;
    int f2 = -2;
    int f3 = -3;
    while(cin >> x) {
        mp[x]++;
    }
    long long o1 = LLONG_MAX;
    long long o2= LLONG_MAX;
    long long o3 = LLONG_MAX;
    for (auto it : mp) {
        if(it.second < o1) {
           int temp = f1;
           f1 = it.first;
           int t1 = o1;
           o1 = it.second;
           int t2 = o2;
           o2 = t1;
           o3 = t2;
           int temp2 = f2;
           f2 = temp;
           f3 = temp2;
        }
        else if (it.second < o2) {
            int  t2 = o2;
            o2 = it.second;
            o3 = t2;
            int temp1 = f2;
            f2 = it.first;
            f3 = temp1;
        }
        else if (it.second < o3) {
            f3 = it.first;
            o3 = it.second;
        }
    }
    cout << 1LL*f1*f2*f3;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t;  // remove for single-test problems
    while (t--) solve();
    return 0;
}
