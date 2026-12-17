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

int n;
vector<int> x;
vector<vector<int>> dp;
set<int> sums;

void solve(int i, int sum)
{
    if (dp[i][sum] != -1)
    {
        return;
    }
    dp[i][sum] = 1;
    sums.insert(sum);
    if (i == n)
    {
        return;
    }
    solve(i + 1, sum);
    solve(i + 1, sum + x[i]);
}

int32_t main()
{
    fast_io();
    cin >> n;
    x.assign(n, 0);
    for (int i = 0; i < n; i++)
    {
        cin >> x[i];
    }
    dp.assign(n + 1, vector<int>(100001, -1));
    solve(0, 0);
    sums.erase(0);
    cout << sums.size() << "\n";
    for (int s : sums)
    {
        cout << s << " ";
    }
    cout << "\n";
    return 0;
}