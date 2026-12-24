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
    int n , x ,y;
    cin >> n >> x >> y;
    vector<int> v(n) , modx , mody;
    for(int i = 0 ; i < n ; i++){
    cin >> v[i];
    modx.push_back(v[i] % x);
    mody.push_back(v[i] % y);
    }

    map<pair<int,int>,int> mpx;
    int count = 0;
    for(int i = 0 ; i < n ; i++){
        int needx = (x - modx[i]) % x;
        int needy = mody[i];
        if(mpx.count({needx, needy})){
            count += mpx[{needx, needy}];
        }
        mpx[{modx[i], mody[i]}]++;
    }

    cout << count << '\n';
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