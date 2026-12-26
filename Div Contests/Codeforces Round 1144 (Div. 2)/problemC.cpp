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

struct segtree
{
    int n;
    vector<int> mn, mx;

    segtree(vector<int> &a)
    {
        n = a.size() - 1;
        mn.assign(n * 4, 0);
        mx.assign(n * 4, 0);
        build(1, 1, n, a);
    }

    void build(int node, int l, int r, vector<int> &a)
    {
        if (l == r)
        {
            mn[node] = a[l];
            mx[node] = a[l];
            return;
        }
        int mid = (l + r) / 2;
        build(node * 2, l, mid, a);
        build(node * 2 + 1, mid + 1, r, a);
        mn[node] = min(mn[node * 2], mn[node * 2 + 1]);
        mx[node] = max(mx[node * 2], mx[node * 2 + 1]);
    }

    void update(int node, int l, int r, int pos, int val)
    {
        if (l == r)
        {
            mn[node] = val;
            mx[node] = val;
            return;
        }

        int mid = (l + r) / 2;
        if (pos <= mid)
        {
            update(2 * node, l, mid, pos, val);
        }
        else
        {
            update(2 * node + 1, mid + 1, r, pos, val);
        }
        mn[node] = min(mn[node * 2], mn[node * 2 + 1]);
        mx[node] = max(mx[node * 2], mx[node * 2 + 1]);
    }

    int query(int node, int l, int r, int x)
    {
        if (x < mn[node] or x > mx[node])
        {
            return -1;
        }
        if (l == r)
        {
            return min(l, n - 1);
        }

        int mid = (l + r) / 2;
        int left = node * 2, right = node * 2 + 1;

        if (mn[left] <= x and x <= mx[left])
        {
            return query(left, l, mid, x);
        }
        if (mn[right] <= x and x <= mx[right])
        {
            return query(right, mid + 1, r, x);
        }
        return mid;
    }

    void update(int pos, int val)
    {
        update(1, 1, n, pos, val);
    }

    int query(int x)
    {
        return query(1, 1, n, x);
    }
};

int32_t main()
{
    fast_io();
    int t;
    cin >> t;
    while (t--)
    {
        int n, q;
        cin >> n >> q;
        vector<int> a(n + 1, 0);
        for (int i = 1; i <= n; i++)
            cin >> a[i];

        segtree seg(a);

        while (q--)
        {
            int type;
            cin >> type;

            if (type == 1)
            {
                int p, v;
                cin >> p >> v;
                seg.update(p, v);
            }
            else
            {
                int x;
                cin >> x;
                cout << seg.query(x) << '\n';
            }
        }
    }

    return 0;
}