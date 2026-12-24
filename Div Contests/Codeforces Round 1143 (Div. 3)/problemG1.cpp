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

vector<vector<int>> adj;
vector<int> a, vis;
int ans;

bool dfs(int v, int p)
{
    vis[v] = true;
    bool ok = true;
    for (int u : adj[v])
    {
        if (!vis[u])
        {
            if (!dfs(u, v))
                ok = false;
        }
    }
    if (a[v] >= a[p])
        ok = false;
        
    if (!ok)
        ans++;
    return ok;
}

void solve()
{
    int n;
    cin >> n;
    a.assign(n + 1, 0);
    vis.assign(n + 1, 0);
    adj.assign(n + 1, {});
    ans = 0;

    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 0; i < n - 1; i++)
    {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    int src = 1;
    for (int i = 2; i <= n; i++)
    {
        if (a[i] > a[src])
            src = i;
    }

    dfs(src, 0);
    cout << ans << '\n';
}

int32_t main()
{
    fast_io();

    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }

    return 0;
}