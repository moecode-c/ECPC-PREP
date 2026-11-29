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
vector<vector<int>> adj, comps;
vector<int> vis, comp;

void bfs()
{
    queue<int> q;

    for(int i = 1 ; i <= n ; i++){
        if(!vis[i]){
            comp.clear();
            q.push(i);
            vis[i] = true;

            while(!q.empty()){
                int cur = q.front();
                q.pop();
                comp.push_back(cur);

                for(int i : adj[cur]){
                    if(!vis[i]){
                        q.push(i);
                        vis[i] = true;
                    }
                }
            }

            comps.push_back(comp);
        }
    }
}

int32_t main()
{
    fast_io();

    cin >> n >> m;
    adj.assign(n + 1, {});
    vis.assign(n + 1, false);
    for(int i = 0 ; i < m ; i++){
        int u , v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    bfs();

    for(int i = 0 ; i < comps.size() ; i++){
        for(int j = 0 ; j < comps[i].size() ; j++){
            if(adj[comps[i][j]].size() != comps[i].size() - 1)
            {
                cout << "NO";
                return 0;
            }
        }
    }

    cout << "YES";

    return 0;
}
