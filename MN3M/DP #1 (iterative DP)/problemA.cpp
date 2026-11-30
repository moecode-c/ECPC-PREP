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

    int n;
    cin >> n;
    vector<int> v(n + 1), dp(n + 1, 1e9);
    for (int i = 1; i <= n; i++)
    {
        cin >> v[i];
    }

    dp[1] = 0;
    for (int i = 2; i <= n; i++)
    {
        dp[i] = min(dp[i - 1] + abs(v[i - 1] - v[i]), dp[i - 2] + abs(v[i - 2] - v[i]));
    }

    for(auto i : dp){
        cout << i << "   ";
    }
    cout << dp[n];
    return 0;
}
