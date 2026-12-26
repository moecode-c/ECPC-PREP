#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define int long long
#define double long double
#define all(x) (x).begin(), (x).end()

void fast_io() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    int n , k;
    cin >> n >> k;
    vector<int> v(n,0);

    for(int i = 0 ; i < n ; i++){
    cin >> v[i];
    }

    sort(all(v));

    vector<int> pref(n+1,0);
    for(int i = 0 ; i < n ; i++){
        pref[i+1] = pref[i] + v[i];
    }

    int sum = 0;
    for(int i = 0 ; i <= k ; i++){
        sum = max(sum, pref[n - (k - i)] - pref[2 * i]);
    }

    cout << sum << '\n';
}

int32_t main() {
    fast_io();

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}