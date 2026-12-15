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
int s , n;
vector<vector<int>> dp;
vector<pair<int,int>> bag;

int knap(int i , int curw) {
    if(i == n or curw > s)
    return 0;

    int &ret = dp[i][curw];
    if(~ret)
    return ret;

    int ch1 = -1e18 , ch2;
    if(curw + bag[i].first <= s){
        ch1 = knap(i+1 , curw + bag[i].first) + bag[i].second;
    }
    ch2 = knap(i+1 , curw);

    return ret = max(ch1,ch2);
}

int32_t main() {
    fast_io();

    cin >> s >> n;
    dp.assign(n+1 , vector<int> (s + 1 , -1));
    for(int i = 0 ; i < n ; i++){
        int a , b;
        cin >> a >> b;
        bag.push_back({a,b});
    }

    

    cout << knap(0,0);

    // for(auto g : dp){
    //     for(auto i : g){
    //         cout << setw(3) << i << " "; 
    //     }
    //     cout << endl;
    // }
    return 0;
}
