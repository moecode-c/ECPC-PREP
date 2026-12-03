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
    vector<int> a(n), b(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];
    for (int i = 0; i < n; i++)
        cin >> b[i];

    vector<vector<bool>> dp(n, vector<bool>(2, false));
    dp[0][0] = true;
    dp[0][1] = true;

    for (int i = 1; i < n; i++)
    {
        if (dp[i - 1][0] && abs(a[i - 1] - a[i]) <= k)
            dp[i][0] = true;
        if (dp[i - 1][1] && abs(b[i - 1] - a[i]) <= k)
            dp[i][0] = true;

        if (dp[i - 1][1] && abs(b[i - 1] - b[i]) <= k)
            dp[i][1] = true;
        if (dp[i - 1][0] && abs(a[i - 1] - b[i]) <= k)
            dp[i][1] = true;
    }

    if (dp[n - 1][0] || dp[n - 1][1])
        cout << "Yes" << "\n";
    else
        cout << "No" << "\n";

    return 0;
}