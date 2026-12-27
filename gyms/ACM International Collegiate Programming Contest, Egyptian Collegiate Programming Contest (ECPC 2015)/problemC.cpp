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

struct DSU
{
    vector<int> sz;
    vector<pair<int, int>> par;
    int components;

    DSU(int n)
    {
        par.assign(n + 1, {0, 1e18});
        sz.assign(n + 1, 1);
        for (int i = 1; i <= n; i++)
            par[i].first = i;
        components = n;
    }

    int find(int a)
    {
        if (par[a].first == a)
            return a;

        return find(par[a].first);
    }

    bool unite(int a, int b, int alltime)
    {
        a = find(a);
        b = find(b);

        if (a == b)
            return false;

        if (sz[a] < sz[b])
            swap(a, b);

        par[b] = {a, alltime};
        sz[a] += sz[b];
        components--;
        return true;
    }

    bool same(int a, int b)
    {
        return find(a) == find(b);
    }

    int earliest(int a, int b)
    {
        if (!same(a, b))
            return -1;

        int ans = 0;
        while (a != b)
        {
            if (par[a].second > par[b].second)
                swap(a, b);

            ans = par[a].second;
            a = par[a].first;
        }
        return ans;
    }
};

void solve()
{
    int n, m;
    cin >> n >> m;

    DSU ds(n);
    int alltime = 1;
    while (m--)
    {
        int type, a, b;
        cin >> type >> a >> b;

        if (type == 1)
            ds.unite(a, b, alltime);
        else
            cout << ds.earliest(a, b) << '\n';

        alltime++;
    }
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
