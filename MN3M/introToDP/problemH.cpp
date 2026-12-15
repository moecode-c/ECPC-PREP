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
vector<vector<char>> grid;
vector<vector<int>> dp;

int move(int i , int j) {
    if(i == n - 1 and j == n - 1)
    return 1;

    int ch1 = 0 , ch2 = 0;
    int &ret = dp[i][j];

    if(~ret)
    return ret;

    //go right
    if(i + 1 < n and grid[i + 1][j] != '*')
    ch1 = move(i+1,j);

    //go left
    if(j + 1 < n and grid[i][j + 1] != '*')
    ch2 = move(i,j + 1);

    return ret = (ch1 + ch2) % (ll)(1e9 + 7);
}

int32_t main() {
    fast_io();

    cin >> n;
    dp.assign(n+1,vector<int> (n+1,-1));
    grid.assign(n+1, vector<char> (n+1 , '.'));
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < n ; j++){
            cin >> grid[i][j];
        }
    }

    if(grid[0][0] != '*' and grid[n-1][n-1] != '*')
    cout << move(0,0);
    else
    cout << 0;
    
    return 0;
}