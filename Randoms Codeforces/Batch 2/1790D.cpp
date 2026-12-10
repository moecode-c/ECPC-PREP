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
    map<int,int> mp;
    for(int i = 0 ; i < n ; i++){
        int x;
        cin >> x;
        mp[x]++;
    }

    int sum = 0;
    int prevKey = -5;
    int prevCnt = 0;
    for(auto &p : mp){
        if(p.first == prevKey + 1){
            sum += max(0LL, p.second - prevCnt);
        }
        else{
            sum += p.second;
        }
        prevKey = p.first;
        prevCnt = p.second;
    }

    cout << sum << '\n';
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