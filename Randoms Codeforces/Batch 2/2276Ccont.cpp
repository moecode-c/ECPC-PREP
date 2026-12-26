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

    vector<int> pre(n + 1, 0);
    for (int i = 1; i <= n; i++)
    {
        int num;
        cin >> num;
        num %= k;
        pre[i] = (pre[i - 1] + num);
    }

    map<int, int> mp;
    int count = 0;
    for (int i = 1; i <= n; i++)
    {
        int l = i - k - 1;
        if (l >= 0)
        {
            mp[pre[l] % k]++;
            count += mp[pre[i] % k];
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
