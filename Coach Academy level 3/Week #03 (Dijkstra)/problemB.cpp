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
vector<vector<int>> dist, par;
vector<int> mark;
int n, m, k, endp = -1;
vector<vector<pair<int, int>>> adj;
vector<vector<pair<int, int>>> forb;

void dijkstra()
{
    priority_queue<tuple<int, int, int>,
                   vector<tuple<int, int, int>>,
                   greater<tuple<int, int, int>>>
        pq;

    dist[1][0] = 0;
    pq.push({0, 1, 0});
    int stamp = 0;

    while (!pq.empty())
    {
        auto [mw, mnode, parp] = pq.top();
        pq.pop();

        if (mw > dist[mnode][parp])
            continue;

        if (mnode == n)
        {
            endp = parp;
            return;
        }

        stamp++;
        for (auto [fir, sec] : forb[mnode])
        {
            if (fir == parp)
                mark[sec] = stamp;
        }

        for (auto [cw, cnode] : adj[mnode])
        {
            if (mark[cnode] == stamp)
                continue;

            int len = cw + mw;
            if (len < dist[cnode][mnode])
            {
                dist[cnode][mnode] = len;
                par[cnode][mnode] = parp;
                pq.push({len, cnode, mnode});
            }
        }
    }
}

int32_t main()
{
    fast_io();

    cin >> n >> m >> k;
    adj.resize(n + 1);
    dist.assign(n + 1, vector<int>(n + 1, 1e18));
    par.assign(n + 1, vector<int>(n + 1, 0));
    mark.assign(n + 1, 0);
    for (int i = 0; i < m; i++)
    {
        int u, v;
        cin >> u >> v;
        adj[u].push_back({1, v});
        adj[v].push_back({1, u});
    }

    forb.resize(n + 1);
    for (int i = 1; i <= k; i++)
    {
        int a, b, c;
        cin >> a >> b >> c;
        forb[b].push_back({a, c});
    }

    dijkstra();

    if (endp == -1)
    {
        cout << -1;
    }
    else
    {
        int cur = n, p = endp;
        vector<int> order;
        while (cur != 0)
        {
            order.push_back(cur);
            int np = par[cur][p];
            cur = p;
            p = np;
        }
        cout << order.size() - 1 << '\n';
        reverse(all(order));
        for (auto i : order)
        {
            cout << i << " ";
        }
    }
    return 0;
}