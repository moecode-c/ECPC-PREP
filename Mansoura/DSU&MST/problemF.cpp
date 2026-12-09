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

    int n, m;
    while (cin >> n >> m)
    {
        if (n == 0 and m == 0)
            break;

        DSU ds(n);

        for (int i = 0; i < m; i++)
        {
            int k;
            cin >> k;
            int lastnum = -1;
            while (k--)
            {
                int num;
                cin >> num;

                if (lastnum == -1)
                {
                    lastnum = num;
                }
                else
                {
                    ds.unite(lastnum, num);
                    lastnum = num;
                }
            }
        }

        cout << ds.sz[ds.find(0)] << '\n';
    }

    return 0;
}