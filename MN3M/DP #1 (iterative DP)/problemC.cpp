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
    vector<vector<int>> v(n+1 , vector<int> (3,0));
    //state is index and last activity done
    // 0 -> A , 1 -> B , 2 -> C
    vector<vector<int>> dp(n+1,vector<int> (3,0));
    for(int i = 1 ; i <= n ; i++){
        cin >> v[i][0] >> v[i][1] >> v[i][2];
    }

    for(int i = 1; i <= n ; i++){

        for(int j = 0 ; j <= 2 ; j++){
            if(j == 0){
                dp[i][j] = max({dp[i][j] , dp[i-1][1] + v[i][0], dp[i-1][2] + v[i][0]});
            }
            if(j == 1){
                dp[i][j] = max({dp[i][j] , dp[i-1][0] + v[i][1], dp[i-1][2] + v[i][1]});
            }
            if(j == 2){
                dp[i][j] = max({dp[i][j] , dp[i-1][1] + v[i][2], dp[i-1][0] + v[i][2]});
            }
        }
    }

    // for(auto i : dp){
    //     for(auto j : i){
    //         cout << j << "   ";
    //     }
    //     cout << '\n';
    // }

    int maxnum = max({dp[n][0] , dp[n][1] , dp[n][2]});
    
    cout << maxnum;
    return 0;
}
