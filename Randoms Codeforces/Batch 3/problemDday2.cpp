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
int n, m;
vector<vector<int>> adj;
vector<vector<int>> dp;

int solve(int i, int mask)
{
    //cout << "Node is : " << i << " mask is : " << mask << endl;
    if (__builtin_popcount(mask) == n)
    {
        //cout <<"PLUS ONE AT NODE " << i  << " and mask " << mask << endl;
        return 1;
    }

    int &ret = dp[i][mask];
    if (~ret)
        return ret;

    ret = 0;
    for (int node : adj[i])
    {
        if (!(mask >> node & 1))
        {
            ret += solve(node, ((mask) | (1 << node)));
        }
    }

    return ret;
}

int32_t main()
{
    fast_io();

    cin >> n >> m;
    adj.assign(n + 1, {});

    for (int i = 0; i < m; i++)
    {
        int u, v;
        cin >> u >> v;
        adj[u - 1].push_back(v - 1);
        adj[v - 1].push_back(u - 1);
    }

    dp.assign(n, vector<int>(1 << n, -1));
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += solve(i, (1 << i));
    }

    // for(int node : adj[4]){}

    cout << sum;
    return 0;
}
