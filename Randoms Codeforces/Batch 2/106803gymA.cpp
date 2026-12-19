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
const int mod = 1e9 + 7;
vector<int> dp , v;
int n;

int movee(int i) {
    if(i == n-1){
        return 0;
    }

    int &ret = dp[i];

    if(~ret)
    return ret;

    int ch1= 1e18 , ch2 = 1e18 , ch3 = 1e18;
    if(i+1 < n)
    ch1 = movee(i+1) + (v[i] - v[i+1]) * (v[i] - v[i+1]);

    if(i+2 < n)
    ch2 = movee(i+2) + (v[i] - v[i+2]) * (v[i] - v[i+2]);

    if(i+3 < n)
    ch3 = movee(i+3) + (v[i] - v[i+3]) * (v[i] - v[i+3]);

    return ret = min({ch1,ch2,ch3});
}

int32_t main() {
    fast_io();

    cin >> n;
    v.assign(n , 0);
    dp.assign(n+1,-1);

    for(int i = 0 ; i < n ; i++){
        cin >> v[i];
    }

    cout << movee(0);
    return 0;
}
