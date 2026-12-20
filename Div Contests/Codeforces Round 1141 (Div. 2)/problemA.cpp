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

void solve() {
    int n , x;
    cin >> n >> x;
    vector<int> v(n);
    for(int i =  0; i < n ; i++)
    cin >> v[i];

    for(int i = 1; i <= n; i++)
    {
        int best = 0;
        for(int p = 0; p <= i; p++)
        {
            int cur = 0 , sum = 0;
            for(int j = 0; j < p; j++)
            {
                cur = max(cur , v[j]);
                sum += cur;
            }
            cur = max(cur , x);
            sum += cur;
            for(int j = p; j < i; j++)
            {
                cur = max(cur , v[j]);
                sum += cur;
            }
            best = max(best , sum);
        }
        cout << best << " ";
    }
    cout << '\n';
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