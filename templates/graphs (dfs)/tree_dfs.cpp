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
vector<vector<int>> adj;
vector<int> sz, dep;

void dfs(int node, int parent)
{
    sz[node] = 1;

    for (int i : adj[node])
    {
        if (i == parent)
            continue;

        dep[i] = dep[node] + 1;
        dfs(i, node);
        sz[node] += sz[i];
    }
}

int32_t main()
{
    fast_io();

    cin >> n;
    adj.assign(n + 1, {});
    sz.assign(n + 1, 0);
    dep.assign(n + 1, 0);

    for (int i = 0; i < n - 1; i++)
    {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    dfs(1, 0);

    for (int i = 1; i <= n; i++)
        cout << i << " " << sz[i] << " " << dep[i] << '\n';

    return 0;
}
