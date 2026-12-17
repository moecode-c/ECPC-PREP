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

    int n;
    cin >> n;
    vector<int> v(n);
    for(int i = 0 ; i < n ; i++){
        cin >> v[i];
    }

    int sum = 0;
    for(int i = 1 ; i < n ; i++){
        if(v[i] - v[i-1] < 0){
            sum += v[i-1] - v[i];
            v[i] = v[i-1];
        }
    }
    // 5 4 3 2 1
    cout << sum;
    return 0;
}
