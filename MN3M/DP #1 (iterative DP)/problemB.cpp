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

    int n, k;
    cin >> n >> k;
    vector<int> dp(n + 1, 1e9);
    vector<int> v(n + 1);
    for (int i = 1; i <= n; i++)
    {
        cin >> v[i];
    }

    dp[1] = 0;
    for (int i = 2; i <= n; i++)
    {

        for (int j = 1; j <= k; j++)
        {
            if (i - j >= 0)
            {
                dp[i] = min(dp[i], dp[i - j] + abs(v[i - j] - v[i]));
            }
        }
    }

    // for (auto i : dp)
    // {
    //     cout << setw(5) << i << " ";
    // }
    cout << dp[n];
    return 0;
}
