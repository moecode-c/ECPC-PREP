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

    DSU(int n)
    {
        par.assign(n + 1, 0);
        sz.assign(n + 1, 1);
        iota(all(par), 0);
        components = n;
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

        par[b] = a;
        sz[a] += sz[b];
        components--;
        return true;
    }

    bool same(int a, int b)
    {
        return find(a) == find(b);
    }
};

int32_t main()
{
    fast_io();
    cin >> n >> m;
    DSU ds(n);
    vector<tuple<int, int, int>> edges;

    for (int i = 1; i <= m; i++)
    {
        int u, v, w;
        cin >> u >> v >> w;
        edges.push_back({w, u, v});
    }

    sort(all(edges));

    int sum = 0;
    for (auto [w, u, v] : edges)
    {
        if (ds.unite(u, v))
            sum += w;
    }

    if (ds.components == 1)
        cout << sum << "\n";
    else
        cout << "IMPOSSIBLE" << "\n";

    return 0;
}