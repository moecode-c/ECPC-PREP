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

int n , x;
vector<int> book , price;
vector<int> dp;

int32_t main() {
    fast_io();

    cin >> n >> x;

    book.assign(n,0);
    price.assign(n,0);
    for(int i = 0 ; i < n ; i++)
    cin >> book[i];

    for(int i = 0 ; i < n ; i++)
    cin >> price[i];

    dp.assign(x+1, 0);
    for(int i = 0 ; i < n ; i++)
    {
        for(int cursum = x ; cursum >= book[i] ; cursum--)
        dp[cursum] = max(dp[cursum] , price[i] + dp[cursum - book[i]]);
    }

    cout << dp[x] << "\n";
    return 0;
}