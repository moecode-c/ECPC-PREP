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
vector<int> v, dp;

int solve(int i)
{
    if (i == n)
    {
        return 0;
    }
    int &ret = dp[i];

    if (~ret)
        return ret;

    int ch1 = solve(i + 1) + 1;
    int ch2 = 1e18;
    if (v[i] + i + 1 <= n)
    {
        ch2 = solve(i + v[i] + 1);
    }

    return ret = min(ch1, ch2);
}

void solve2(){
    cin >> n;
    v.assign(n,0);

    for(int i = 0 ; i < n ; i++){
        cin >> v[i];
    }

    dp.assign(n+1,-1);

    cout << solve(0) << '\n';
}

int32_t main()
{
    fast_io();

    int t;
    cin >> t;
    while (t--)
    {
        solve2();
    }

    return 0;
}
