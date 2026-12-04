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
vector<vector<pair<int, int>>> adj;
vector<int> dis, par;

void dijkstra()
{
    priority_queue<pair<int, int>,
                   vector<pair<int, int>>,
                   greater<pair<int, int>>>
        pq;

    dis[1] = 0;
    pq.push({0, 1});

    while (!pq.empty())
    {
        auto [pw, pnode] = pq.top();
        pq.pop();

        if (pw > dis[pnode])
            continue;

        for (auto [cw, cnode] : adj[pnode])
        {
            int len = pw + cw;
            if (len < dis[cnode])
            {
                dis[cnode] = len;
                par[cnode] = pnode;
                pq.push({len, cnode});
            }
        }
    }
}

int32_t main()
{
    fast_io();

    cin >> n >> m;
    adj.resize(n + 1);
    dis.assign(n + 1, 1e18);
    par.assign(n + 1, -1);

    for (int i = 0; i < m; i++)
    {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({w, v});
        adj[v].push_back({w, u});
    }

    dijkstra();

    if (dis[n] == (int)1e18)
    {
        cout << -1;
        return 0;
    }

    vector<int> order;
    int cur = n;
    while (cur != -1)
    {
        order.push_back(cur);
        cur = par[cur];
    }
    reverse(all(order));

    cout << dis[n] << '\n';
    for (auto i : order)
        cout << i << " ";

    return 0;
}
