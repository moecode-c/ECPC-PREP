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
    int n, k;
    cin >> n >> k;
    vector<int> v(n), seen(n + 1, 0);
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }

    int m = n - k + 1;
    for (int i = 0; i < m; i++)
    {
        if (v[i] < n)
        {
            seen[v[i]] = 1;
        }
    }
    int mex = 0;
    while (seen[mex])
        mex++;

    // cout << mex << endl;
    if (mex == m)
    {
        cout << -1 << '\n';
    }
    else
    {
        int first = 0, sec = 0, best = -1;
        for (int i = 0; i < n; i++)
        {
            if (i < m and v[i] > best)
            {
                best = v[i];
                first = i + 1;
            }
            if (v[i] == mex)
            {
                sec = i + 1;
            }
        }
        cout << first << " " << sec << '\n';
    }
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
