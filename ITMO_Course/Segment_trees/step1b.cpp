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
    vector<int> tree;
 
    segtree(vector<int> &a)
    {
        n = a.size() - 1;
        tree.assign(n * 4, 0);
        build(1, 1, n, a);
    }
 
    void build(int node, int l, int r, vector<int> &a)
    {
        if (l == r)
        {
            tree[node] = a[l];
            return;
        }
        int mid = (l + r) / 2;
        build(node * 2, l, mid, a);
        build(node * 2 + 1, mid + 1, r, a);
        tree[node] = min(tree[node * 2] , tree[node * 2 + 1]);
    }
 
    void update(int node, int l, int r, int pos, int val)
    {
        if (l == r)
        {
            tree[node] = val;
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
        tree[node] = min(tree[node * 2] , tree[node * 2 + 1]);
    }
 
    int query(int node, int l, int r, int start, int end)
    {
        if (start > r or end < l)
        {
            return 1e18;
        }
        if (l >= start and r <= end)
        {
            return tree[node];
        }
 
        int mid = (l + r) / 2;
        return min(query(node * 2, l, mid, start, end) ,
               query(node * 2 + 1, mid + 1, r, start, end));
    }
 
    void update(int pos, int val)
    {
        update(1, 1, n, pos, val);
    }
 
    int query(int start, int end)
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
            cout << seg.query(l + 1, r) << '\n';
        }
    }
 
    return 0;
}