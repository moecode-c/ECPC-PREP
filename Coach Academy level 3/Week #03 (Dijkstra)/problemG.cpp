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
vector<int> dist;
int n, m, st, endn, pas;
vector<vector<pair<int, int>>> adj;

void dijkstra()
{
    priority_queue<pair<int, int>,
                   vector<pair<int, int>>,
                   greater<pair<int, int>>>
        pq;

    dist[st] = 0;
    pq.push({0, st});

    while (!pq.empty())
    {
        auto [pw, pnode] = pq.top();
        pq.pop();

        if (pw > dist[pnode])
            continue;

        if (pnode == endn)
            return;

        for (auto [cw, cnode] : adj[pnode])
        {
            int len = max((int)ceill((double)pas / (cw - 1)), pw);
            if (len < dist[cnode])
            {
                dist[cnode] = len;
                pq.push({len, cnode});
            }
        }
    }
}

int32_t main()
{
    fast_io();

    int t = 0;
    while (cin >> n >> m)
    {
        if (n == 0 and m == 0)
            break;
        t++;

        adj.assign(n + 1, {});
        dist.assign(n + 1, 1e18);
        for (int i = 0; i < m; i++)
        {
            int u, v, w;
            cin >> u >> v >> w;
            adj[u].push_back({w, v});
            adj[v].push_back({w, u});
        }
        cin >> st >> endn >> pas;
        dijkstra();

        cout << "Scenario #" << t << "\n"
             << "Minimum Number of Trips = " << dist[endn] << "\n\n";
    }
    return 0;
}