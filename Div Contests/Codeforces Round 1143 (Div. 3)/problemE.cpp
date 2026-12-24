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

    int a = 0, b = 1e18, ans = 0;
    map<int, int> mp;
    mp[a]++;

    for (int i = 0; i < n; i++)
    {
        char op;
        cin >> op;
        if (op == 'S')
            swap(a, b);
        else
        {
            int x;
            cin >> x;
            a += x;
            b -= x;
        }
        ans += mp[a];
        mp[a]++;
    }

    cout << ans << '\n';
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