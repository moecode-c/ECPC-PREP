#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define int long long
#define double long double
#define all(x) (x).begin(), (x).end()

void fast_io() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}
int n,m;
vector<vector<int>> adj;
vector<int> vis , par;


void bfs(int node) {
    queue<int> q;

    q.push(node);
    vis[node] = true;
    par[node] = 0;

    while(!q.empty()){
        int pnode = q.front();
        q.pop();

        for(int cnode : adj[pnode]){
            if(!vis[cnode]){
                vis[cnode] = true;
                par[cnode] = pnode;
                q.push(cnode);
            }
        }
    }
}

int32_t main() {
    fast_io();

    cin >> n >> m;
    adj.assign(n+1,{});
    vis.assign(n+1,false);
    par.assign(n+1,0);

    for(int i = 0 ; i < m ; i++){
        int u , v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    bfs(1);

    if(!vis[n]){
        cout << "IMPOSSIBLE";
    }
    else{
        int cur = n;
        vector<int> order;
        while(cur != 0){
            order.push_back(cur);
            cur = par[cur];
        }

        reverse(all(order));
        cout << order.size() << '\n';
        for(auto i : order){
            cout << i << " ";
        }
    }


    return 0;
}
