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

void solve()
{
    int n;
    cin >> n;
    vector<int> gang(n + 1) , vis(n+1 , false);
    for (int i = 1; i <= n; i++)
        cin >> gang[i];

    vector<pair<int,int>> ed;    
    for(int i = 1 ; i <= n ; i++){
        for(int j = 1 ; j <= n ; j++){
            if(gang[i] != gang[j] and i != j and !vis[j]){
            vis[i] = true;
            vis[j] = true;
            ed.push_back({i,j});
            }
        }
    }

    if(ed.size() != n-1){
        cout << "NO" <<'\n';
    }
    else{
        cout << "YES" <<'\n';
        for(auto i : ed){
            cout << i.first << " " << i.second << "\n";
        }
    }
}

int32_t main()
{
    fast_io();

    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }

    return 0;
}
