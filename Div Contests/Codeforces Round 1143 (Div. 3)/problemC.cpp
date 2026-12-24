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
    vector<int> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for (int i = 1; i < n; i++)
    {
        if (abs(a[i] - a[i - 1]) > 1)
        {
            cout << -1 << '\n';
            return;
        }
    }
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        bool covered = false;
        if (i > 0 and a[i - 1] == a[i] - 1)
        {
            covered = true;
        }
        if (i < n - 1 and a[i + 1] == a[i] - 1)
        {
            covered = true;
        }
        if (!covered)
        {
            count++;
        }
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