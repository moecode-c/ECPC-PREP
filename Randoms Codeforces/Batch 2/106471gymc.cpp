#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define int long long
#define double long double
#define all(x) (x).begin(), (x).end()

int n, m;
vector<vector<tuple<int, int, int>>> adj;

void fast_io()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

vector<int> dijkstra(int src, int type)
{
    vector<int> dist(n + 1, LLONG_MAX);
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    dist[src] = 0;
    pq.push({0, src});
    while (!pq.empty())
    {
        auto [d, u] = pq.top();
        pq.pop();
        if (d > dist[u])
        {
            continue;
        }
        for (auto [v, a, b] : adj[u])
        {
            int w = (type == 0 ? a : b);
            if (dist[u] + w < dist[v])
            {
                dist[v] = dist[u] + w;
                pq.push({dist[v], v});
            }
        }
    }
    return dist;
}

int32_t main()
{
    fast_io();
    cin >> n >> m;
    adj.assign(n + 1, {});
    for (int i = 0; i < m; i++)
    {
        int u, v, a, b;
        cin >> u >> v >> a >> b;
        adj[u].push_back({v, a, b});
        adj[v].push_back({u, a, b});
    }
    vector<int> da = dijkstra(1, 0);
    vector<int> db = dijkstra(n, 1);
    int ans = LLONG_MAX;
    for (int i = 1; i <= n; i++)
    {
        if (da[i] == LLONG_MAX || db[i] == LLONG_MAX)
        {
            continue;
        }
        ans = min(ans, max(da[i], db[i]));
    }
    if (ans == LLONG_MAX)
    {
        cout << -1 << "\n";
    }
    else
    {
        cout << ans << "\n";
    }
    return 0;
}