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
int n;
vector<int> dp;
int rem(int remn) {
    if(remn / 10 < 1)
    return 1;
    
    string s = to_string(remn);
    int &ret = dp[remn];
    if(~ret)
    return ret;

    int minx = 1e18;
    for(int i = 0 ; i < s.length() ; i++){
        if(s[i] != '0')
        minx = min(rem(remn - (s[i]- '0')) + 1 , minx);
    }

    return ret = minx;
}

int32_t main() {
    fast_io();

    cin >> n;
    dp.assign(n+1,-1);
    cout << rem(n);
    return 0;
}
