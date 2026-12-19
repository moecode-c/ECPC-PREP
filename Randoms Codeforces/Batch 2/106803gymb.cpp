#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define int long long
#define double long double
#define all(x) (x).rbegin(), (x).rend()

void fast_io() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}
const int mod = 1e9 + 7;

void solve() {
    int b , k , x;
    cin >> b >> k >> x;

    int count = 0;
    vector<int> coins;
    int p = 1;
    for(int i = 0 ; i <= k ; i++){
        coins.push_back(p);
        if(i < k) p *= b;
    }

    sort(all(coins));

    for(auto i : coins){
        if(i <= x)
        {
            int rem = x / i;
            x -= rem * i;
            count += rem;
        }
    }

    cout << count << '\n';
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
