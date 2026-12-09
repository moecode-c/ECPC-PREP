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

int n;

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

    int find(int x)
    {
        if (par[x] == x)
            return x;
        return par[x] = find(par[x]);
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
};

int32_t main()
{
    fast_io();

    int m1, m2;
    cin >> n >> m1 >> m2;
    DSU dsm1(n), dsm2(n);
    for (int i = 1; i <= m1; i++)
    {
        int u, v;
        cin >> u >> v;
        dsm1.unite(u, v);
    }

    for (int i = 1; i <= m2; i++)
    {
        int u, v;
        cin >> u >> v;
        dsm2.unite(u, v);
    }

    vector<pair<int, int>> v;
    for (int j = 1; j <= n; j++)
    {
        for (int i = 1; i <= n; i++)
        {
            if (dsm1.find(j) != dsm1.find(i) and dsm2.find(j) != dsm2.find(i))
            {
                dsm1.unite(j,i) and dsm2.unite(j, i);
                v.push_back({j, i});
            }
        }
    }

    cout << v.size() << "\n";

    for (auto [i, j] : v)
    {
        cout << i << " " << j << '\n';
    }

    return 0;
}
