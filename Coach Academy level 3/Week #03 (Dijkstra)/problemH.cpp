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
vector<int> dis;
int n, m, cap, l, countn;
vector<vector<pair<int, int>>> adj;

void dijkstra()
{
    priority_queue<pair<int, int>,
                   vector<pair<int, int>>,
                   greater<pair<int, int>>>
        pq;

    dis[cap] = 0;
    pq.push({0, cap});

    while (!pq.empty())
    {
        auto [pw, pnode] = pq.top();
        pq.pop();

        if (pw > dis[pnode])
            continue;

        for (auto [cw, cnode] : adj[pnode])
        {
            int len = cw + pw;
            if (len < dis[cnode])
            {
                dis[cnode] = len;
                pq.push({len, cnode});
            }
        }
    }
}

int32_t main()
{
    fast_io();

    cin >> n >> m >> cap;
    adj.resize(n + 1);
    dis.assign(n + 1, 1e18);
    for (int i = 0; i < m; i++)
    {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({w, v});
        adj[v].push_back({w, u});
    }
    cin >> l;
    dijkstra();

    for (int u = 1; u <= n; u++)
    {
        if (dis[u] == l)
            countn++;

        for (auto [w, v] : adj[u])
        {
            int x = l - dis[u];
            if (x <= 0 || x >= w)
                continue;

            int other = dis[v] + w - x;
            if (other > l || (other == l && u < v))
                countn++;
        }
    }

    cout << countn;
    return 0;
}