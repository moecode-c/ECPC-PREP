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
    int n, W;
    cin >> n >> W;
    vector<pair<int, int>> items(n + 1);
    for (int i = 1; i <= n; i++)
    {
        cin >> items[i].first >> items[i].second;
    }
    vector<vector<int>> dp(n + 1, vector<int>(W + 1, 0));
    for (int i = 1; i <= n; i++)
    {
        for (int j = 0; j <= W; j++)
        {
            // skip
            dp[i][j] = max(dp[i][j], dp[i - 1][j]);
            if (j >= items[i].first)
            {
                // take
                dp[i][j] = max(dp[i][j], dp[i - 1][j - items[i].first] + items[i].second);
            }
        }
    }

    // for (auto i : dp)
    // {
    //     for (auto j : i)
    //     {
    //         cout << setw(3) << j << "   ";
    //     }
    //     cout << '\n';
    // }

    cout << dp[n][W];
    return 0;
}
