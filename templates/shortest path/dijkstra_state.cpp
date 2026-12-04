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

int n, m, k;
vector<vector<pair<int, int>>> adj;
vector<vector<int>> dis;

void dijkstra()
{
    priority_queue<tuple<int, int, int>,
                   vector<tuple<int, int, int>>,
                   greater<tuple<int, int, int>>>
        pq;

    dis[1][0] = 0;
    pq.push({0, 1, 0});

    while (!pq.empty())
    {
        auto [pw, pnode, used] = pq.top();
        pq.pop();

        if (pw > dis[pnode][used])
            continue;

        for (auto [cw, cnode] : adj[pnode])
        {
            if (pw + cw < dis[cnode][used])
            {
                dis[cnode][used] = pw + cw;
                pq.push({pw + cw, cnode, used});
            }

            if (used < k and pw < dis[cnode][used + 1])
            {
                dis[cnode][used + 1] = pw;
                pq.push({pw, cnode, used + 1});
            }
        }
    }
}

int32_t main()
{
    fast_io();

    cin >> n >> m >> k;
    adj.resize(n + 1);
    dis.assign(n + 1, vector<int>(k + 1, 1e18));

    for (int i = 0; i < m; i++)
    {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({w, v});
        adj[v].push_back({w, u});
    }

    dijkstra();

    int ans = 1e18;
    for (int used = 0; used <= k; used++)
        ans = min(ans, dis[n][used]);

    cout << (ans == (int)1e18 ? -1 : ans) << '\n';
    return 0;
}
