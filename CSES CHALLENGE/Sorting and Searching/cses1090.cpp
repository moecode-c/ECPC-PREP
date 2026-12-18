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

int32_t main() {
    fast_io();

    int n , x;
    cin >> n >> x;
    vector<int> v(n);
    for(int i = 0 ; i < n ; i++){
        cin >> v[i];
    }
    sort(all(v));

    int gand = n;
    int l = 0 , r = n - 1;
    while(l < r){
        if(v[l] + v[r] <= x){
            gand--;
            l++;
            r--;
        }
        else{
            r--;
        }
    }

    cout << gand;
    return 0;
}
