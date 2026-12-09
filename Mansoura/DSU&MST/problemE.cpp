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
    cin >> n >> m;
    DSU ds(n);
    vector<int> first(m + 1, 0);
    bool any = false;
    for (int i = 1; i <= n; i++)
    {
        int k;
        cin >> k;
        if (k > 0)
            any = true;
        while (k--)
        {
            int num;
            cin >> num;
            if (first[num] == 0)
                first[num] = i;
            else
                ds.unite(i, first[num]);
        }
    }

    cout << ds.components - 1 + (any ? 0 : 1);
    return 0;
}