#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;

using ll = long long;
#define int long long
#define double long double
#define all(x) (x).begin(), (x).end()

typedef tree<pair<int, int>, null_type, less<pair<int, int>>, rb_tree_tag,
             tree_order_statistics_node_update> ordered_set;

void fast_io()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

int n, m;

struct DSU
{
    vector<int> par, sz;
    vector<ordered_set> v;
    int components;

    DSU(int n)
    {
        par.assign(n + 1, 0);
        sz.assign(n + 1, 1);
        v.assign(n + 1, ordered_set());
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
        for (auto &p : v[b])
            v[a].insert(p);
        v[b].clear();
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

    cin >> n >> m;
    DSU ds(n);

    for(int i = 1 ; i <= n ; i++){
        int x;
        cin >> x;
        ds.v[i].insert({x, i});
    }

    for (int i = 0; i < m; i++)
    {
        int type , a , b;
        cin >> type >> a >> b;
        if(type == 1){
            if(ds.unite(a,b)){
                cout << 1 << '\n';
            }
            else{
                cout << 0 << '\n';
            }
        }
        else{
            int r = ds.find(a);
            cout << ds.v[r].find_by_order(ds.sz[r] - b)->first << '\n';
        }

    }


    return 0;
}