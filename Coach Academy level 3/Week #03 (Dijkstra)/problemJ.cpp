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
vector<vector<int>> dist;
vector<int> bike;
int n, m;
vector<vector<pair<int, int>>> adj;

void dijkstra()
{
    priority_queue<tuple<int, int, int>,
                   vector<tuple<int, int, int>>,
                   greater<tuple<int, int, int>>>
        pq;

    dist[1][bike[1]] = 0;
    pq.push({0, 1, bike[1]});

    while (!pq.empty())
    {
        auto [pw, pnode, pbike] = pq.top();
        pq.pop();

        if (pw > dist[pnode][pbike])
            continue;

        for (auto [cw, cnode] : adj[pnode])
        {
            int len = (cw * pbike) + pw;
            int nbike = min(pbike, bike[cnode]);
            if (len < dist[cnode][nbike])
            {
                dist[cnode][nbike] = len;
                pq.push({len, cnode, nbike});
            }
        }
    }
}

int32_t main()
{
    fast_io();

    int t;
    cin >> t;

    while (t--)
    {
        cin >> n >> m;
        adj.assign(n + 1, {});
        dist.assign(n + 1, vector<int>(1001, 1e18));
        bike.assign(n + 1, 0);
        for (int i = 0; i < m; i++)
        {
            int u, v, w;
            cin >> u >> v >> w;
            adj[u].push_back({w, v});
            adj[v].push_back({w, u});
        }
        for (int i = 1; i <= n; i++)
            cin >> bike[i];
        dijkstra();

        int ans = 1e18;
        for (int b = 1; b <= 1000; b++)
            ans = min(ans, dist[n][b]);
        cout << ans << '\n';
    }
    return 0;
}