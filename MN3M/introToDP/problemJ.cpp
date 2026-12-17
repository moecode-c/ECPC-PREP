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
string sn , sm;
int n , m;
vector<vector<int>> dp;

int move(int i , int j) {
    if(i == n)
    return m - j;
    if(j == m)
    return n - i;

    int &ret = dp[i][j];
    if(~ret)
    return ret;

    if(sn[i] == sm[j])
    return ret = move(i+1,j+1);

    return ret = 1 + min({move(i+1,j), move(i,j+1), move(i+1,j+1)});
}

int32_t main() {
    fast_io();

    cin >> sn >> sm;
    n = sn.size();
    m = sm.size();
    dp.assign(n+1, vector<int> (m+1,-1));

    cout << move(0,0);

    // for(auto i : dp){
    //     for(auto j : i){
    //         cout << j << " ";
    //     }
    //     cout << "\n";
    // }
    return 0;
}