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
int n , x , y , sum;
vector<int> v;

int countele(int curlim){
    int count = 0;
    int l = 0 , r = n - 1;

    while(l < r){
        if(sum - (v[l] + v[r]) > curlim){
            l++;
        }
        else{
            count += r - l;
            r--;
        }
    }

    return count;
}

void solve() {
    cin >> n >> x >> y;
    v.assign(n,0);
    sum = 0;

    for(int i = 0 ; i < n ; i++){
    cin >> v[i];
    sum += v[i];
    }
    sort(all(v));

    cout << countele(y) - countele(x - 1) << "\n";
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
