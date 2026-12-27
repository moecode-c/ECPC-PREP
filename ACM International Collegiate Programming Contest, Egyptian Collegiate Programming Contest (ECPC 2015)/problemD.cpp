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
vector<int> times, leafs;

void dijkstra()
{
    priority_queue<pair<int, int>,
                   vector<pair<int, int>>,
                   greater<pair<int, int>>>
        pq;

    times[1] = 0;
    pq.push({0, 1});

    while (!pq.empty())
    {
        auto [pw, pnode] = pq.top();
        pq.pop();

        int rate = 1, fw = 0;
        bool isleaf = true;
        for (auto [cw, cnode] : adj[pnode])
        {
            if (cnode == pnode)
                continue;

            isleaf = false;

            if (rate == 1)
            {
                times[cnode] = cw + pw;
                fw = cw;
                pq.push({cw + pw, cnode});
                rate = 0.5;
            }
            else
            {
                times[cnode] = (cw - fw) * 2 + fw + pw;
                pq.push({times[cnode], cnode});
            }
        }

        if (isleaf)
        {
            leafs.push_back(times[pnode]);
        }
    }
}

void solve()
{
    cin >> n;
    leafs.clear();
    adj.assign(n + 1, {});
    times.assign(n + 1, 1e18);

    for (int i = 2; i <= n; i++)
    {
        int p, w;
        cin >> p >> w;
        adj[p].push_back({w, i});
    }
    for (int i = 1; i <= n; i++)
    {
        sort(all(adj[i]));
    }

    dijkstra();

    int q;
    cin >> q;
    sort(all(leafs));
    while (q--)
    {
        int num;
        cin >> num;
        int numsof = upper_bound(all(leafs), num) - leafs.begin();
        cout << numsof << "\n";
    }

    // for(auto i : leafs){
    //     cout << i << " ";
    // }
}

int32_t main()
{
    fast_io();

    int t;
    cin >> t;

    while (t--)
        solve();

    return 0;
}