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

void solve() {
    int n;
    cin >> n;
    vector<int> v(n);

    for(int i = 0 ; i < n ; i++)
    cin >> v[i];

    map<int,int> mp;
    int mx = *max_element(all(v)) * 2;
    
    int count = 0;
    for(int i = 0 ; i < n ; i++){
        for(int j = 1 ; j <= mx ; j *= 2){
            int need = j - v[i];
            count += mp[need];
        }
        mp[v[i]]++;
    }

    cout << count;
}

int32_t main() {
    fast_io();

    int t = 1;
    while (t--) {
        solve();
    }

    return 0;
}
