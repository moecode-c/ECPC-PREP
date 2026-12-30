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
int n, m, k;
vector<int> a;
vector<vector<int>> c , dp;

int solve(int last , int mask)
{
    if(__builtin_popcount(mask) == m)
    return 0;

    int &ret = dp[last][mask];
    if(~ret)
    return ret;

    ret = 0;
    for(int j = n - 1 ; j >= 0 ; j--){
        if(!((mask >> j) & 1))
        ret = max(ret , a[j] + c[last][j] + solve(j , (mask | (1 << j))));
    }

    return ret;
}

int32_t main()
{
    fast_io();
    cin >> n >> m >> k;
    a.assign(n, 0);
    c.assign(n + 1, vector<int>(n + 1, 0));
    dp.assign(n+1 , vector<int> ((1<<n),-1));
    for (int i = 0; i < n; i++)
        cin >> a[i];

    for (int i = 0; i < k; i++)
    {
        int x , y , cost;
        cin >> x >> y >> cost;
        c[x - 1][y - 1] = cost;
    }

    cout << solve(n , 0);
    return 0;
}
