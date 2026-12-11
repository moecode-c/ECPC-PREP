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

const int MAXN = 200005;

void solve() {
    int n, k, q;
    cin >> n >> k >> q;

    vector<int> df(MAXN, 0);
    vector<int> prf(MAXN, 0);

    for (int i = 0; i < n; i++){
        int l, r;
        cin >> l >> r;
        df[l]++;
        df[r+1]--;
    }

    int sum = 0;
    for (int i = 1; i < MAXN; i++){
        sum += df[i];
        prf[i] = prf[i-1];
        if (sum >= k)
            prf[i]++;
    }

    while (q--){
        int a, b;
        cin >> a >> b;
        cout << (prf[b] - prf[a-1]) << "\n";
    }
}

int32_t main() {
    fast_io();
    solve();
    return 0;
}