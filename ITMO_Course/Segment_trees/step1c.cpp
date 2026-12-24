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
    vector<pair<int, int>> tree;

    segtree(vector<int> &a)
    {
        n = a.size() - 1;
        tree.assign(n * 4, {0, 0});
        build(1, 1, n, a);
    }

    void build(int node, int l, int r, vector<int> &a)
    {
        if (l == r)
        {
            tree[node] = {a[l], 1};
            return;
        }
        int mid = (l + r) / 2;
        build(node * 2, l, mid, a);
        build(node * 2 + 1, mid + 1, r, a);

        int mn = min(tree[node * 2].first, tree[node * 2 + 1].first);
        int cnt = 0;
        if (tree[node * 2].first == mn)
        {
            cnt += tree[node * 2].second;
        }
        if (tree[node * 2 + 1].first == mn)
        {
            cnt += tree[node * 2 + 1].second;
        }
        tree[node] = {mn, cnt};
    }

    void update(int node, int l, int r, int pos, int val)
    {
        if (l == r)
        {
            tree[node] = {val, 1};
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

        int mn = min(tree[node * 2].first, tree[node * 2 + 1].first);
        int cnt = 0;
        if (tree[node * 2].first == mn)
        {
            cnt += tree[node * 2].second;
        }
        if (tree[node * 2 + 1].first == mn)
        {
            cnt += tree[node * 2 + 1].second;
        }
        tree[node] = {mn, cnt};
    }

    pair<int, int> query(int node, int l, int r, int start, int end)
    {
        if (start > r or end < l)
        {
            return {1e18, 0};
        }
        if (l >= start and r <= end)
        {
            return tree[node];
        }

        int mid = (l + r) / 2;
        pair<int, int> x = query(node * 2, l, mid, start, end);
        pair<int, int> y = query(node * 2 + 1, mid + 1, r, start, end);

        int mn = min(x.first, y.first);
        int cnt = 0;
        if (x.first == mn)
        {
            cnt += x.second;
        }
        if (y.first == mn)
        {
            cnt += y.second;
        }
        return {mn, cnt};
    }

    void update(int pos, int val)
    {
        update(1, 1, n, pos, val);
    }

    pair<int, int> query(int start, int end)
    {
        return query(1, 1, n, start, end);
    }
};

int32_t main()
{
    fast_io();
    int n, m;
    cin >> n >> m;
    vector<int> a(n + 1, 0);
    for (int i = 1; i <= n; i++)
        cin >> a[i];

    segtree seg(a);

    while (m--)
    {
        int type, l, r;
        cin >> type >> l >> r;

        if (type == 1)
        {
            seg.update(l + 1, r);
        }
        else
        {
            pair<int, int> res = seg.query(l + 1, r);
            cout << res.first << " " << res.second << '\n';
        }
    }

    return 0;
}