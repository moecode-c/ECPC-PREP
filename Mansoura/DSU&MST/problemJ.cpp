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
vector<int> dist;

struct DSU
{
    vector<int> par, sz;
    int components;

    DSU(int n)
    {
        par.assign(n + 1, 0);
        sz.assign(n + 1, 1);
        iota(all(par), 0);
        components = n;
    }

    int find(int x)
    {
        if (par[x] == x)
            return x;
        return par[x] = find(par[x]);
    }

    bool unite(int a, int b)
    {
        a = find(a);
        b = find(b);
        if (a == b)
            return false;

        if (sz[a] < sz[b])
            swap(a, b);

        par[b] = a;
        sz[a] += sz[b];
        components--;
        return true;
    }
};

void bfs(int node)
{
    dist.assign(adj.size(), -1);
    queue<int> q;
    q.push(node);
    dist[node] = 0;
    while (!q.empty())
    {
        int u = q.front();
        q.pop();
        for (int v : adj[u])
        {
            if (dist[v] == -1)
            {
                dist[v] = dist[u] + 1;
                q.push(v);
            }
        }
    }
}

int32_t main()
{
    fast_io();

    int n, m;
    cin >> n >> m;

    DSU ds(n);
    adj.assign(n + 1, {});
    vector<tuple<int, int, int>> edges;
    for (int i = 0; i < m; i++)
    {
        int u, v, w;
        cin >> u >> v >> w;
        edges.push_back({w, u, v});
    }

    sort(all(edges));
    int sum = 0;

    for (auto [w, u, v] : edges)
    {
        if (ds.unite(u, v))
        {
            sum += w;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
    }

    bfs(1);
    int far = 1;
    for (int i = 1; i <= n; i++)
    {
        if (dist[i] > dist[far])
            far = i;
    }

    bfs(far);
    int ans = 0;
    for (int i = 1; i <= n; i++)
    {
        ans = max(ans, dist[i]);
    }

    cout << sum << endl << ans;
    return 0;
}