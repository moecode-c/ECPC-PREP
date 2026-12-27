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

bool dijkstra(int curw)
{
    priority_queue<pair<int, int>,
                   vector<pair<int, int>>,
                   greater<pair<int, int>>>
        pq;

    vector<int> dist(n + 1, 1e18);
    pq.push({0, 1});

    while (!pq.empty())
    {
        auto [pd, pn] = pq.top();
        pq.pop();

        if (pd > dist[pn])
            continue;

        for (auto [cn, cd , cw] : adj[pn])
        {
            if (curw >= cw and cd + pd < dist[cn])
            {
                dist[cn] = cd + pd;
                pq.push({cd + pd, cn});
            }
        }
    }

    if (dist[n] >= k)
    {
        return false;
    }
    else
    {
        return true;
    }
}

void solve()
{
    cin >> n >> m >> k;
    adj.assign(n+1,{});

    for (int i = 0; i < m; i++)
    {
        int a, b, d, w;
        cin >> a >> b >> d >> w;
        adj[a].push_back({b, d, w});
        adj[b].push_back({a, d, w});
    }

    int l = 1, r = 1e9, ans = -1;
    while (l <= r)
    {
        int mid = (l + r) / 2;
        if (dijkstra(mid))
        {
            r = mid - 1;
            ans = mid;
        }
        else
        {
            l = mid + 1;
        }
    }
    cout << ans << '\n';
}

int32_t main()
{
    fast_io();

    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }

    return 0;
}
