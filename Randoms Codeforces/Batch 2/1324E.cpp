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
int n, h, l, r;
vector<int> v;
vector<vector<int>> dp;

int solve(int i, int val)
{
    if (i == n)
    {
        return 0;
    }

    int &ret = dp[i][val];

    if(~ret)
    return ret;
    
    int time1 = (v[i] + val) % h;
    int time2 = (v[i] + val - 1) % h;
    int ch1 = 0, ch2 = 0;
    if (time1 >= l and time1 <= r)
    {
        ch1 = 1 + solve(i + 1, time1);
    }
    else
    {
        ch1 = solve(i + 1, time1);
    }
    if (time2 >= l and time2 <= r)
    {
        ch2 = 1 + solve(i + 1, time2);
    }
    else
    {
        ch2 = solve(i + 1, time2);
    }

    return ret = max(ch1, ch2);
}

int32_t main()
{
    fast_io();

    cin >> n >> h >> l >> r;
    v.assign(n, 0);
    dp.assign(n + 1, vector<int>(h + 1, -1));
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }

    cout << solve(0,0);
    return 0;
}
