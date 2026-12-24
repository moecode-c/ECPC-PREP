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
    string s;
    cin >> s;
    int n = s.length();
    const int mod = 998244353;

    int count = 0, consc = 1, sum = 1;
    for (int i = 0; i < n - 1; i++)
    {
        if (s[i] == s[i + 1])
        {
            consc++;
            count++;
            sum = sum * count % mod;
        }
        else
        {
            sum = sum * consc % mod;
            consc = 1;
        }
    }
    sum = sum * consc % mod;

    cout << count << " " << sum << '\n';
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
