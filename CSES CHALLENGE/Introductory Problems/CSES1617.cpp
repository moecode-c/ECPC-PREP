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

int32_t main() {
    fast_io();

    int n;
    cin >> n;

    const int MOD = 1e9 + 7;
    int ans = 1;
    for (int i = 0; i < n; i++) {
        ans = ans * 2 % MOD;
    }
    cout << ans;

    return 0;
}