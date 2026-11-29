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
vector<int> vis , indeg , order;

void bfs() {
    queue<int> q;

    for(int i = 1 ; i <= n ; i++){
        if(indeg[i] == 0){
            q.push(i);
        }
    }

    while(!q.empty()){
        int pnode = q.front();
        q.pop();
        order.push_back(pnode);

        for(int cnode : adj[pnode]){
            indeg[cnode]--;
            if(indeg[cnode] == 0){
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
    indeg.assign(n+1,0);
    for(int i = 0 ; i < m ; i++){
        int u , v;
        cin >> u >> v;
        adj[u].push_back(v);
        indeg[v]++;
    }
    bfs();

    for(int i = 1; i <= n ; i++){
        if(indeg[i] != 0){
            cout << "IMPOSSIBLE";
            return 0;
        }
    }

    for(auto i : order){
        cout << i << " ";
    }

    return 0;
}
