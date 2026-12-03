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
    cin >> n >> m;
    DSU ds(n);
    for (int i = 0; i < m; i++)
    {
        int a, b;
        cin >> a >> b;
        ds.unite(a,b);
    }

    vector<int> allpath;
    for(int i = 1; i <= n ; i++){
        if(ds.par[i] == i)
        allpath.push_back(i);
    }

    cout << allpath.size() - 1 << '\n';
    for(int i = 0 ; i < allpath.size() - 1 ; i++){
        cout << allpath[i] << " " << allpath[i + 1] << '\n';
    }

    return 0;
}
