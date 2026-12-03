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

struct DSU
{
    vector<int> par, sz;
    int components;

    DSU(int n) : components(n)
    {
        par.assign(n + 1, 0);
        sz.assign(n + 1, 1);
        iota(all(par), 0);
    }

    int find(int a)
    {
        if (par[a] == a)
            return a;

        return par[a] = find(par[a]);
    }

    bool unite(int a, int b)
    {
        a = find(a);
        b = find(b);

        if (a == b)
            return false;

        if (sz[a] < sz[b])
            swap(a, b);

        components--;
        par[b] = a;
        sz[a] += sz[b];
        return true;
    }
};

int32_t main()
{
    fast_io();

    cin >> n >> m;
    DSU ds(n);
    vector<vector<int>> adj(n + 1) , componentss(n+1);
    vector<int> vis(n + 1, 0);

    for (int i = 0; i < m; i++)
    {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
        ds.unite(u,v);
    }

    vector<int> allpars;
    for (int i = 1; i <= n; i++)
    {
        componentss[ds.find(i)].push_back(i);
    }

    int curcomps = ds.components;
    for (int i = 1; i <= n; i++)
    {
        for(int j = 0 ; j < componentss[i].size() ; j++){
            if(adj[componentss[i][j]].size() != 2){
                curcomps--;
                break;
            }
        }
    }

    cout << curcomps;
    return 0;
}
