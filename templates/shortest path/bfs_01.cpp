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
vector<int> dis;

void bfs()
{
    deque<int> dq;
    dis[1] = 0;
    dq.push_back(1);

    while (!dq.empty())
    {
        int pnode = dq.front();
        dq.pop_front();

        for (auto [cw, cnode] : adj[pnode])
        {
            if (dis[pnode] + cw < dis[cnode])
            {
                dis[cnode] = dis[pnode] + cw;
                if (cw == 0)
                    dq.push_front(cnode);
                else
                    dq.push_back(cnode);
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

    for (int i = 0; i < m; i++)
    {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({w, v});
        adj[v].push_back({w, u});
    }

    bfs();

    cout << (dis[n] == (int)1e18 ? -1 : dis[n]) << '\n';
    return 0;
}
