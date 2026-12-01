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

int n;
vector<int> p, vis;

int walk(int a){
    vis.assign(n+1, 0);
    while(!vis[a]){
        vis[a] = 1;
        a = p[a];
    }
    return a;
}

int32_t main(){
    fast_io();
    cin >> n;
    p.assign(n+1, 0);
    for (int i = 1; i <= n; i++)
    {
        cin >> p[i];
    }
    for (int i = 1; i <= n; i++)
    {
        cout << walk(i) << " ";
    }
    cout << endl;
    return 0;
}