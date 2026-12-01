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

int n;
vector<vector<int>> adj;
vector<bool> vis;
vector<int> a, pos, order;

void bfs(int node)
{
    queue<int> q;
    q.push(node);
    vis[node] = true;
    while(!q.empty()){
        int u = q.front();
        q.pop();
        order.push_back(u);
        for(int v : adj[u]){
            if(!vis[v]){
                vis[v] = true;
                q.push(v);
            }
        }
    }
}

int32_t main()
{
    fast_io();
    cin >> n;
    adj.assign(n+1, {});
    vis.assign(n+1, false);
    a.assign(n, 0);
    pos.assign(n+1, 0);
    for (int i = 1; i < n; i++)
    {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        pos[a[i]] = i;
    }
    for (int i = 1; i <= n; i++)
    {
        sort(all(adj[i]), [&](int x, int y){
            return pos[x] < pos[y];
        });
    }
    bfs(1);
    if (order == a)
    {
        cout << "Yes" << endl;
    }
    else
    {
        cout << "No" << endl;
    }
    return 0;
}