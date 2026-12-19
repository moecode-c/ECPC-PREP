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
int n , E;
vector<tuple<int,int,int,int>> miles;
vector<vector<int>> dp;

int movee(int i , int remE){
    if(i == n){
        return 0;
    }

    //choice one walk
    int &ret = dp[i][remE];

    if(~ret)
    return ret;

    auto [walke , walkt , rune , runt] = miles[i];

    int ch1 = 1e18 , ch2 = 1e18;
    if(remE - rune >= 0){
        ch1 = movee(i+1,remE - rune) + runt;
    }

    if(remE - walke >= 0){
        ch2 = movee(i+1,remE - walke) + walkt;
    }

    return ret = min(ch1,ch2);
}

int32_t main() {
    fast_io();
    cin >> n >> E;

    dp.assign(n+1,vector<int>(E+1 , -1));
    for(int i = 0 ; i < n ; i++){
        int a , b , c ,d;
        cin >> a >> b >> c >> d;
        miles.push_back({a,b,c,d});
    }
    
    if(movee(0,E) >= 1e18)
    cout << -1;
    else
    cout << movee(0,E);
    

    return 0;
}
