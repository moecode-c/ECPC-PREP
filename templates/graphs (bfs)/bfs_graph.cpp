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
vector<int> dis, par;

void bfs()
{
    queue<int> q;
    q.push(1);
    dis[1] = 0;

    while (!q.empty())
    {
        int pnode = q.front();
        q.pop();

        for (int cnode : adj[pnode])
        {
            if (dis[cnode] == -1)
            {
                dis[cnode] = dis[pnode] + 1;
                par[cnode] = pnode;
                q.push(cnode);
            }
        }
    }
}

int32_t main()
{
    fast_io();

    cin >> n >> m;
    adj.assign(n + 1, {});
    dis.assign(n + 1, -1);
    par.assign(n + 1, -1);

    for (int i = 0; i < m; i++)
    {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    bfs();

    if (dis[n] == -1)
    {
        cout << "IMPOSSIBLE";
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

    cout << dis[n] + 1 << '\n';
    for (auto i : order)
        cout << i << " ";

    return 0;
}
