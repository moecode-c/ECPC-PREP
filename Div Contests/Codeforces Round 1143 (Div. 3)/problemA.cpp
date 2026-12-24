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
    int a, d, l, r, k;
    cin >> a >> d >> l >> r >> k;

    for (int i = 1; i <= k; i++)
    {
        if (a >= l and a <= r)
        {
            a = r + 1;
        }

        if (i < k)
        {
            a += d;
        }
    }

    cout << a << '\n';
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