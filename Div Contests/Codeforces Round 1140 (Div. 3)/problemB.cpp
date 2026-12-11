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

void solve() {
    int n;
    cin >> n;
    vector<pair<int,int>> pq;

    for(int i = 0 ; i < n ; i++){
        int num;
        cin >> num;
        pq.push_back({num,i});
    }
    sort(all(pq));

    int sum = 0;
    sum += pq[0].second;
    for(int i = 0 ; i < n - 1 ; i++){
        sum += abs(pq[i].second - pq[i+1].second);
    }

    cout << sum << "\n";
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
