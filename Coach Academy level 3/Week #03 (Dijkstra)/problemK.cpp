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
vector<vector<int>> dist;
int n, m;
vector<vector<pair<int, int>>> adj;

void dijkstra()
{
    priority_queue<tuple<int, int,int>,
                   vector<tuple<int, int,int>>,
                   greater<tuple<int, int,int>>>
        pq;

    dist[1][0] = 0;
    pq.push({0, 1 , 0});

    while (!pq.empty())
    {
        auto [pw, pnode , coup] = pq.top();
        pq.pop();

        if (pw > dist[pnode][coup])
            continue;

        for (auto [cw, cnode] : adj[pnode])
        {
            int len = cw + pw;
            if (len < dist[cnode][coup])
            {
                dist[cnode][coup] = len;
                pq.push({len, cnode , coup});
            }

            if(coup == 0){
                cw /= 2;
                if(cw + pw < dist[cnode][1])
                {
                    dist[cnode][1] = cw + pw;
                    pq.push({cw + pw , cnode , 1});
                }
            }
        }
    }
}

int32_t main()
{
    fast_io();

    cin >> n >> m;
    adj.resize(n + 1);
    dist.assign(n + 1, vector<int> (2, 1e18));
    for (int i = 0; i < m; i++)
    {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({w, v});
    }
    dijkstra();

    cout << dist[n][1];
    return 0;
}
