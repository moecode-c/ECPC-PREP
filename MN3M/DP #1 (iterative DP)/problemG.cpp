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

int32_t main()
{
    fast_io();
    int n, x, y;
    cin >> n >> x >> y;
    vector<int> a(n), b(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i] >> b[i];
    }
    vector<vector<int>> dp(x + 1, vector<int>(y + 1, 1e18));
    dp[0][0] = 0;
    for (int k = 0; k < n; k++)
    {
        for (int i = x; i >= 0; i--)
        {
            for (int j = y; j >= 0; j--)
            {
                if (dp[i][j] == 1e18) continue;
                int ni = min(x, i + a[k]);
                int nj = min(y, j + b[k]);
                dp[ni][nj] = min(dp[ni][nj], dp[i][j] + 1);
            }
        }
    }
    if (dp[x][y] == 1e18) cout << -1 << endl;
    else cout << dp[x][y] << endl;
    return 0;
}