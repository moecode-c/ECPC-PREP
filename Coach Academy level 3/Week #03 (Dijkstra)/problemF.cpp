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
vector<vector<tuple<int, int, int>>> adj;
vector<int> dist;

bool dijkstra(int curw)
{
    dist.assign(n + 1, 1e18);
    priority_queue<tuple<int, int, int>,
                   vector<tuple<int, int, int>>,
                   greater<tuple<int, int, int>>>
        pq;

    dist[1] = 0;
    pq.push({0, 1, 0});

    while (!pq.empty())
    {
        auto [pw, pnode, pwis] = pq.top();
        pq.pop();

        if (pw > dist[pnode] or pw >= k)
            continue;

        if (pnode == n)
            return true;

        for (auto [cw, cnode, cwis] : adj[pnode])
        {
            if (cw + pw < dist[cnode] and cwis <= curw)
            {
                dist[cnode] = cw + pw;
                pq.push({dist[cnode], cnode, cwis});
            }
        }
    }

    return false;
}

int32_t main()
{
    fast_io();

    int t;
    cin >> t;

    while (t--)
    {
        cin >> n >> m >> k;
        adj.assign(n+1,{});
        for (int i = 1; i <= m; i++)
        {
            int u, v, w, wis;
            cin >> u >> v >> w >> wis;
            adj[u].push_back({w, v, wis});
            adj[v].push_back({w, u, wis});
        }

        int l = 1, r = 1e18, ans = -1;
        while (l <= r)
        {
            int mid = (l + r) / 2;
            if (dijkstra(mid))
            {
                ans = mid;
                r = mid - 1;
            }
            else
            {
                l = mid + 1;
            }
        }

        cout << ans << "\n";
    }
    return 0;
}
