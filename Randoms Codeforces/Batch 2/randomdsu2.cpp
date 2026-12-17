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
    vector<int> par, sz, mx, mn;
    int components;

    DSU(int n)
    {
        par.assign(n + 1, 0);
        mx.assign(n + 1, 0);
        mn.assign(n + 1, 0);
        sz.assign(n + 1, 1);
        iota(all(par), 0);
        iota(all(mx), 0);
        iota(all(mn), 0);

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
        mx[a] = max(mx[a], mx[b]);
        mn[a] = min(mn[a], mn[b]);
        sz[a] += sz[b];
        components--;
        return true;
    }
};

int32_t main()
{
    fast_io();

    int m;
    cin >> n >> m;
    DSU dsu(n);
    for (int i = 1; i <= m; i++)
    {
        int a, b;
        string s;
        cin >> s;

        if (s == "union")
        {
            cin >> a >> b;
            dsu.unite(a, b);
        }
        else
        {
            int c;
            cin >> c;
            cout << dsu.mn[dsu.find(c)] << " " << dsu.mx[dsu.find(c)] << " " << dsu.sz[dsu.find(c)] << '\n';
        }
    }

    return 0;
}