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

int f(int x) {
    int i = 0 , j = n - 1;
    int count = 0;
    while(i < j){
        if(v[i] + v[j] > x){
            j--;
        }
        else{
            count += j - i;
            i++;
        }
    }
    return count;
}

void solve() {
    cin >> n >> l >> r;

    v.assign(n,0);
    for(int i = 0 ; i < n ; i++){
        cin >> v[i];
    }

    sort(all(v));

    cout << f(r) - f(l - 1) << '\n';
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