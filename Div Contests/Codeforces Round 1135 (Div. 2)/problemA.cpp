#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define int long long
#define double long double
#define all(x) (x).rbegin(), (x).rend()

void fast_io() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

bool prime(int n){
    if(n== 1)
    return false;
    if(n == 2 || n == 3)
    return true;
    if(n % 2 == 0)
    return false;
    
    for(int i = 3 ; i * i <= n ; i+=2){
        if(n % i == 0)
        return false;
    }
    return true;
}

void solve() {
    int n;
    cin >> n;
    if(n == 1 || n == 2 || n == 3){
        cout << -1 <<'\n';
        return;
    }

    vector<int> v(n);
    iota(all(v),1);
    sort(all(v));

    if(prime(v[0]))
    swap(v[0],v[1]);

    if(prime(n))
    swap(v[n-1],v[n-2]);

    for(auto i : v){
        cout << i << " ";
    }
    cout << "\n";
}

int32_t main() {
    fast_io();

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
