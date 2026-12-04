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
vector<int> color, par;
int cyclestart = -1, cycleend = -1;

bool dfs(int node)
{
    color[node] = 1;

    for (int i : adj[node])
    {
        if (color[i] == 0)
        {
            par[i] = node;
            if (dfs(i))
                return true;
        }
        else if (color[i] == 1)
        {
            cyclestart = i;
            cycleend = node;
            return true;
        }
    }

    color[node] = 2;
    return false;
}

int32_t main()
{
    fast_io();

    cin >> n >> m;
    adj.assign(n + 1, {});
    color.assign(n + 1, 0);
    par.assign(n + 1, -1);

    for (int i = 0; i < m; i++)
    {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
    }

    for (int i = 1; i <= n; i++)
    {
        if (color[i] == 0 and dfs(i))
            break;
    }

    if (cyclestart == -1)
    {
        cout << "IMPOSSIBLE";
        return 0;
    }

    vector<int> order;
    order.push_back(cyclestart);
    int cur = cycleend;
    while (cur != cyclestart)
    {
        order.push_back(cur);
        cur = par[cur];
    }
    order.push_back(cyclestart);
    reverse(all(order));

    cout << order.size() << '\n';
    for (auto i : order)
        cout << i << " ";

    return 0;
}
