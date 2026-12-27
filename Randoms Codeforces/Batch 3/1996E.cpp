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

const int mod = 1e9 + 7;

void solve()
{
    string s;
    cin >> s;
    int n = s.size();

    map<int, int> mp;
    mp[0] = 1;
    int diff = 0, count = 0;

    for (int i = 1; i <= n; i++)
    {
        if (s[i - 1] == '1')
            diff++;
        else
            diff--;

        count += mp[diff] * (n - i + 1);
        count %= mod;
        mp[diff] += i + 1;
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