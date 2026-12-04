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
vector<int> dist , par;
int n,m;
vector<vector<pair<int,int>>> adj;

void dijkstra() {
    priority_queue<pair<int,int>,
                    vector<pair<int,int>>,
                    greater<pair<int,int>>> pq;

    dist[1] = 0;
    pq.push({0,1});

    while(!pq.empty()){
        auto [pw , pnode] = pq.top();
        pq.pop();

        if(pw > dist[pnode])
        continue;

        if(pnode == n)
        return;

        for(auto [cw , cnode] : adj[pnode]){
            int len = cw + pw;
            if(len < dist[cnode]){
                dist[cnode] = len;
                par[cnode] = pnode;
                pq.push({len,cnode});
            }
        }
    }
}

int32_t main() {
    fast_io();

    cin >> n >> m;
    adj.resize(n+1);
    dist.assign(n+1,1e18);
    par.assign(n+1,0);
    for(int i = 0 ; i < m ; i++){
        int u , v , w;
        cin >> u >> v >> w;
        adj[u].push_back({w,v});
        adj[v].push_back({w,u});
    }
    dijkstra();

    if(dist[n] == 1e18){
        cout << -1;
    }
    else{
        int cur = n;
        vector<int> order;
        while(cur != 0){
            order.push_back(cur);
            cur = par[cur];
        }
        reverse(all(order));
        for(auto i : order){
            cout << i << " ";
        }
    }
    return 0;
}
