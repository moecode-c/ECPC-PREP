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
    int n , x;
    cin >> n >> x;
    vector<int> v(n);

    for(int i = 0 ; i < n ; i++){
        cin >> v[i];
    }

    string s = "-";
    for(int i = 0 ; i < n - 1 ; i++){
        if(v[i] <= v[i+1]){
            s += '-';
        }
        else{
            if(v[i] <= v[i + 1] * x && v[i + 1] * x <= v[i + 1] + x){
                v[i+1] *= x;
                s += '*';
            }
            else if(v[i] <= v[i + 1] + x){
                v[i+1] += x;
                s += '+';
            }
            else if(v[i] <= v[i + 1] * x){
                v[i+1] *= x;
                s += '*';
            }
            else{
                cout << -1 << '\n';
                return;
            }
        }
    }

    cout << s << '\n';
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