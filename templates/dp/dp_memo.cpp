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
vector<vector<int>> dp;

int recdp(int i, int j)
{
    if (i == n)
        return 0;

    int &ret = dp[i][j];
    if (~ret)
        return ret;

    int skip = recdp(i + 1, j);

    int take = -1e18;
    if (j + 1 <= m)
        take = recdp(i + 1, j + 1);

    return ret = max(skip, take);
}

int32_t main()
{
    fast_io();

    int t;
    cin >> t;
    while (t--)
    {
        cin >> n >> m;
        dp.assign(n + 1, vector<int>(m + 1, -1));

        cout << recdp(0, 0) << '\n';
    }

    return 0;
}
