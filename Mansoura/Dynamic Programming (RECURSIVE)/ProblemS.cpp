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
int n, m;
vector<int> v;
vector<vector<int>> dp;
const int MOD = 1e9 + 7;
 
int solve(int i, int cur)
{
    if (i == n - 1)
        return 1;
 
    int &ret = dp[i][cur];
 
    if (~ret)
        return ret;
 
    int ch1 = 0, ch2 = 0;
    if (v[i + 1] != 0)
    {
        if (abs(v[i + 1] - cur) <= 1)
            ch1 = solve(i + 1, v[i + 1]);
    }
    else
    {
        ch2 = solve(i + 1, cur);
        if (cur > 1)
            ch2 += solve(i + 1, cur - 1);
        if (cur < m)
            ch2 += solve(i + 1, cur + 1);
    }
 
    return ret = (ch1 + ch2) % MOD;
}
 
int32_t main()
{
    fast_io();
    cin >> n >> m;
    v.assign(n + 1, 0);
    for (int i = 0; i < n; i++)
        cin >> v[i];
 
    dp.assign(n + 1, vector<int>(m + 2, -1));
 
    int ans = 0;
    if (v[0] != 0)
        ans = solve(0, v[0]);
    else
    {
        for (int k = 1; k <= m; k++)
            ans = (ans + solve(0, k)) % MOD;
    }
 
    cout << ans % MOD << "\n";
 
    return 0;
}
