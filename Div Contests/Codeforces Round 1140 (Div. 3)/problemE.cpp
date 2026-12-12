#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define int long long
#define double long double
#define all(x) (x).begin(), (x).end()

vector<vector<int>> cnt , dp;

void fast_io()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

int dfs(int x, int y)
{
    if (x == 0 || y == 0)
    {
        return 0;
    }
    if (dp[x][y] != -1)
    {
        return dp[x][y];
    }
    dp[x][y] = cnt[x][y] + max(dfs(x - 1, y), dfs(x, y - 1));
    return dp[x][y];
}

int32_t main()
{
    fast_io();
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> x(n), y(n);
        int mx = 0, my = 0;
        for (int i = 0; i < n; i++)
        {
            cin >> x[i] >> y[i];
            mx = max(mx, x[i]);
            my = max(my, y[i]);
        }
        cnt.assign(mx + 1, vector<int>(my + 1, 0));
        dp.assign(mx + 1, vector<int>(my + 1, -1));
        for (int i = 0; i < n; i++)
        {
            cnt[x[i]][y[i]]++;
        }
        cout << dfs(mx, my) << "\n";
    }
    return 0;
}