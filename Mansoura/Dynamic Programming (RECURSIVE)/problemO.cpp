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
vector<vector<int>> v;
vector<int> starts;
vector<int> dp;

int solve(int i)
{
    if (i == n)
    {
        return 0;
    }

    int &ret = dp[i];

    if(~ret)
    return ret;

    int j = upper_bound(all(starts), v[i][1]) - starts.begin();
    int ch1 = solve(i + 1);
    int ch2 = v[i][2] + solve(j);

    return ret = max(ch1, ch2);
}

int32_t main()
{
    fast_io();

    cin >> n;
    v.assign(n, vector<int>(3));
    starts.assign(n, 0);
    dp.assign(n + 1, -1);
    for (int i = 0; i < n; i++)
    {
        cin >> v[i][0] >> v[i][1] >> v[i][2];
    }
    sort(all(v));
    for (int i = 0; i < n; i++)
    {
        starts[i] = v[i][0];
    }

    cout << solve(0) << "\n";
    return 0;
}