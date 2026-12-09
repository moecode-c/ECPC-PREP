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

    int tc = 1;
    cin >> tc;
    string s;
    cin >> s;
    while(tc--){
        int n = s[0] - 'A' + 1;

        DSU ds(n);

        while(cin >> s && s.size() == 2){
            int uv = s[0] - 'A' + 1;
            int vu = s[1] - 'A' + 1;
            ds.unite(uv,vu);
        }

        cout << ds.components << '\n';
        if(tc) cout << '\n';
    }

    return 0;
}