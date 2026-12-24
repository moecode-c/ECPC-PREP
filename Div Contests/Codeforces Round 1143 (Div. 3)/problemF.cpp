#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define int long long
#define double long double
#define all(x) (x).begin(), (x).end()

void fast_io()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve()
{
    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }

    int l = 0, r = 0;
    int minnum = 1e18;
    int count = 0;
    while (r < n)
    {
        minnum = min(minnum, v[r]);
        if (minnum <= r - l + 1)
        {
            count++;
            l = r + 1;
            minnum = 1e18;
        }
        r++;
    }
    cout << count << '\n';
}

int32_t main()
{
    fast_io();

    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }

    return 0;
}