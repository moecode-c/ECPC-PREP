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
    int n;
    cin >> n;

    vector<int> v(n,0) , pre(n+1,0);
    for(int i = 0 ; i < n ; i++){
        cin >> v[i];
        pre[i+1] = pre[i] ^ v[i];
    }

    int P = 1;
    while(P <= n) P *= 2;

    vector<int> cnt(P,0);
    cnt[0] = 1;
    int bad = 0;

    for(int i = 1 ; i <= n ; i++){
        for(int j = 0 ; j * j < P ; j++){
            int square = j * j;
            int need = pre[i] ^ square;
            bad += cnt[need];
        }
        cnt[pre[i]]++;
    }

    cout << n * (n + 1) / 2 - bad << '\n';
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