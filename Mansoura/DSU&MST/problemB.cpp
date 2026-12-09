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

    int n , m , T;
    cin >> T;
    while(T--){
        cin >> n >> m;
        if(n == 0 and m == 0)
        break;

        DSU ds(n);

        for(int i = 0 ; i < m ; i++){
            int u , v;
            cin >> u >> v;
            ds.unite(u,v);
        }

        int maxnum = 0;
        for(int i = 1 ; i <= n ; i++){
            maxnum = max(maxnum,ds.sz[ds.find(i)]);
        }

        cout << maxnum << '\n';
    }
    
    return 0;
}