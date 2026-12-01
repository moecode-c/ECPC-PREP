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
vector<int> dist;

void bfs(int node)
{
    queue<int> q;
    q.push(node);
    dist[node] = 0;
    while(!q.empty()){
        int u = q.front();
        q.pop();
        if(u == m){
            return;
        }
        if(u*2 < (int)dist.size() && dist[u*2] == -1){
            dist[u*2] = dist[u] + 1;
            q.push(u*2);
        }
        if(u-1 >= 1 && dist[u-1] == -1){
            dist[u-1] = dist[u] + 1;
            q.push(u-1);
        }
    }
}

int32_t main()
{
    fast_io();
    cin >> n >> m;
    dist.assign(2*max(n, m)+1, -1);
    bfs(n);
    cout << dist[m] << endl;
    return 0;
}