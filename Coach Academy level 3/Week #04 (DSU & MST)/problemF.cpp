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

    int groupsize(int a)
    {
        return sz[find(a)];
    }
};

int32_t main()
{
    fast_io();

    int t;
    cin >> t;

    while (t--)
    {
        cin >> n >> m;
        DSU ds(n);

        vector<tuple<int, int, int>> vn;
        for (int i = 0; i < m; i++)
        {
            int u, v, w;
            cin >> u >> v >> w;
            vn.push_back({w, u, v});
        }

        sort(all(vn));

        int sum = 0;
        vector<int> used;

        for (int i = 0; i < m; i++)
        {
            auto [w, u, v] = vn[i];
            if (ds.unite(u, v))
            {
                sum += w;
                used.push_back(i);
            }
        }

        int best = LLONG_MAX;
        for (int k : used)
        {
            DSU d2(n);
            int s = 0, cnt = 0;
            for (int i = 0; i < m; i++)
            {
                if (i == k)
                    continue;
                auto [w, u, v] = vn[i];
                if (d2.unite(u, v))
                {
                    s += w;
                    cnt++;
                }
            }
            if (cnt == n - 1)
                best = min(best, s);
        }

        cout << sum << " " << best << '\n';
    }
    return 0;
}