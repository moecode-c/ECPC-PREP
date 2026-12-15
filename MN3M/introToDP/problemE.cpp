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
int n, x;
vector<int> dp;
vector<int> v;

int coin(int sum)
{
    if(sum < 0)
    return 0;

    if (sum == 0)
        return 1;

    int &ret = dp[sum];

    if(~ret)
    return ret;

    int sumnum = 0;
    for (int i = 0; i < n; i++)
        if (v[i] <= sum)
            sumnum += coin(sum - v[i]) % (ll)(1e9 + 7);

    return ret = sumnum % (ll)(1e9 + 7);
}

int32_t main()
{
    fast_io();

    cin >> n >> x;
    v.assign(n,0);

    for (int i = 0; i < n; i++)
        cin >> v[i];

    dp.assign(x + 1, -1);

    cout << coin(x);
    
    return 0;
}