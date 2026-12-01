#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define int long long
#define double long double
#define all(x) (x).begin(), (x).end()

void fast_io(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

map<pair<int,int>, int> dist;
int dx[] = {-1, -1, -1, 0, 0, 1, 1, 1};
int dy[] = {-1, 0, 1, -1, 1, -1, 0, 1};

void bfs(int sx, int sy){
    queue<pair<int,int>> q;
    dist[{sx, sy}] = 0;
    q.push({sx, sy});
    while(!q.empty()){
        pair<int,int> u = q.front();
        q.pop();
        for(int i = 0; i < 8; i++){
            pair<int,int> v = {u.first + dx[i], u.second + dy[i]};
            if(dist.count(v) && dist[v] == -1){
                dist[v] = dist[u] + 1;
                q.push(v);
            }
        }
    }
}

int32_t main(){
    fast_io();
    int sx, sy, tx, ty;
    cin >> sx >> sy >> tx >> ty;
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        int r, a, b;
        cin >> r >> a >> b;
        for (int j = a; j <= b; j++){
            dist[{r, j}] = -1;
        }
    }
    bfs(sx, sy);
    cout << dist[{tx, ty}] << endl;
    return 0;
}