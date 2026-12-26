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
int n1, n2, k1, k2;
vector<vector<vector<int>>> dp;

int solve(int h1, int h2, int last)
{
    if (h1 + h2 == n1 + n2)
    {
        return 1;
    }
    int &ret = dp[h1][h2][last];

    if (~ret)
        return ret;

    int ch1 = 0, ch2 = 0;
    if (last != 1)
    {
        for (int i = 1; i <= k1 and (h1 + i) <= n1; i++)
        {
            ch1 += solve(h1 + i, h2, 1);
        }
    }
    if (last != 2)
    {
        for (int i = 1; i <= k2 and (h2 + i) <= n2; i++)
        {
            ch2 += solve(h1, h2 + i, 2);
        }
    }

    return ret = (ch1 + ch2) % 100000000;
}

int32_t main()
{
    fast_io();

    cin >> n1 >> n2 >> k1 >> k2;
    dp.assign(n1 + 1, vector<vector<int>>(n2 + 1, vector<int>(3, -1)));

    cout << solve(0, 0, 0);

    return 0;
}