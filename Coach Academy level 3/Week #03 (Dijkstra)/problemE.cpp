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
vector<int> dist , routes;
int n, m , k;
vector<vector<pair<int, int>>> adj;

void dijkstra()
{
    priority_queue<pair<int, int>,
                   vector<pair<int, int>>,
                   greater<pair<int, int>>>
        pq;

    pq.push({0, 1});

    while (!pq.empty())
    {
        auto [pw, pnode] = pq.top();
        pq.pop();

        if (dist[pnode] == k)
            continue;
        dist[pnode]++;

        if (pnode == n)
        {
            routes.push_back(pw);
            if ((int)routes.size() == k)
                break;
        }

        for (auto [cw, cnode] : adj[pnode])
        {
            pq.push({pw + cw, cnode});
        }
    }
}

int32_t main()
{
    fast_io();

    cin >> n >> m >> k;
    adj.resize(n + 1);
    dist.assign(n + 1, 0);
    for (int i = 0; i < m; i++)
    {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({w, v});
    }
    dijkstra();

    sort(all(routes));
    for(auto i : routes){
        cout << i << " ";
    }
    return 0;
}