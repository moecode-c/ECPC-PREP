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
vector<int> a, vis, stay, dist;
int ans;

bool dfs(int v, int p)
{
    vis[v] = 1;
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
    {
        ans++;
        stay[v] = 1;
    }
    return ok;
}

void dfs2(int v)
{
    vis[v] = 1;
    for (int u : adj[v])
    {
        if (!vis[u])
        {
            dist[u] = dist[v] + 1;
            dfs2(u);
        }
    }
}

void solve()
{
    int n;
    cin >> n;
    a.assign(n + 1, 0);
    vis.assign(n + 1, 0);
    stay.assign(n + 1, 0);
    dist.assign(n + 1, 0);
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

    for (int i = 1; i <= n; i++)
        vis[i] = stay[i];

    for (int i = 1; i <= n; i++)
    {
        if (stay[i])
            dfs2(i);
    }

    for (int i = 1; i <= n; i++)
        cout << ans + dist[i] << ' ';

    cout << '\n';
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