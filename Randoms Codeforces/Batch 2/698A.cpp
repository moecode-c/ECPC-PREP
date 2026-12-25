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
vector<int> v;
vector<vector<vector<int>>> dp;

int solve(int i, bool cansport, bool canwrite)
{
    if (i == n)
    {
        return 0;
    }

    int &ret = dp[i][cansport][canwrite];

    if(~ret)
    return ret;

    int ch1 = 1e18, ch2 = 1e18;

    ch1 = 1 + solve(i + 1, 0, 0);

    if (v[i] == 1)
    {
        if (!canwrite)
        {
            ch2 = min(ch2, solve(i + 1, false, true));
        }
    }

    if (v[i] == 2)
    {
        if (!cansport)
        {
            ch2 = min(ch2, solve(i + 1, true, false));
        }
    }

    if (v[i] == 3)
    {
        if (!cansport)
        {
            ch2 = min(ch2, solve(i + 1, true, false));
        }

        if (!canwrite)
        {
            ch2 = min(ch2, solve(i + 1, false, true));
        }
    }

    return ret = min(ch1, ch2);
}

int32_t main()
{
    fast_io();

    cin >> n;
    v.assign(n, 0);
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }

    dp.assign(n + 1, vector<vector<int>>(2, vector<int>(2, -1)));
    cout << solve(0, 0, 0);

    return 0;
}
