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
vector<vector<int>> v;
vector<int> dp;

int solve(int mask)
{
    int i = __builtin_popcount(mask);
    if (i == n)
    {
        return 1;
    }
    int &ret = dp[mask];
    if (~ret)
        return ret;

    ret = 0;
    for (int j = 0; j < n; j++)
    {
        if (!((mask >> j) & 1) and v[i][j] == 1)
            ret = (ret + solve(mask | (1 << j))) % (int)(1e9 + 7);
    }

    return ret;
}

int32_t main()
{
    fast_io();

    cin >> n;
    v.assign(n, vector<int>(n, 0));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> v[i][j];
        }
    }
    dp.assign((1 << n), -1);

    cout << solve(0);

    return 0;
}
