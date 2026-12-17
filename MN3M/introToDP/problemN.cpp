#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define int long long
#define double long double
#define all(x) (x).begin(), (x).end()

void fast_io()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}
int n, target;
vector<int> v;
vector<vector<int>> dp;
const int Mod = 1e9 + 7;

int move(int i, int sum)
{
    if (sum > target)
        return 0;
    if (i == n)
    {
        return sum == target;
    }

    int &ret = dp[i][sum];
    if (~ret)
        return ret;

    return ret = (move(i + 1, sum + v[i]) + move(i + 1, sum)) % Mod;
}

int32_t main()
{
    fast_io();

    cin >> n;
    v.assign(n, 0);
    iota(all(v), 1);
    int total = n * (n + 1) / 2;
    if (total % 2)
    {
        cout << 0 << "\n";
        return 0;
    }
    target = total / 2;
    dp.assign(n + 1, vector<int>(target + 1, -1));

    cout << move(1, 1) % Mod << "\n";
    return 0;
}