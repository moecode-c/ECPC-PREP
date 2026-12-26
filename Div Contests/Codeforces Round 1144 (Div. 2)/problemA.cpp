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

int n;
string s;
vector<int> dp;

int solve(int i)
{
    if (i == n)
        return 0;

    int &ret = dp[i];
    if (~ret)
        return ret;

    int ch1 = -1e9, ch2 = -1e9, ch3 = -1e9;

    if (s[i] == 'B')
        ch1 = 1 + solve(i + 1);

    if (i + 1 < n && !(s[i] == 'B' && s[i + 1] == 'B'))
        ch2 = 1 + solve(i + 2);

    if (i + 2 < n && s[i] == 'R' && s[i + 2] == 'R')
        ch3 = 1 + solve(i + 3);

    return ret = max({ch1, ch2, ch3});
}

int32_t main()
{
    fast_io();

    int t;
    cin >> t;
    while (t--)
    {
        cin >> n >> s;
        dp.assign(n + 1, -1);
        cout << solve(0) << '\n';
    }

    return 0;
}