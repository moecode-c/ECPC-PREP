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
int n , l , r;
vector<int> v;

int countele(int curlim){
    int count = 0 , l = 0 , r = n - 1;
    while(l < r){
        if(v[l] + v[r] > curlim){
            r--;
        }
        else{
            count += r - l;
            l++;
        }
    }
    return count;
}

void solve() {
    cin >> n >> l >> r;
    v.assign(n,0);

    for(int i = 0 ; i < n ; i++)
    cin >> v[i];

    sort(all(v));

    cout << countele(r) - countele(l-1) <<'\n';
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
