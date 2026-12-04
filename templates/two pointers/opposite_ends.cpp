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

int n, k;
vector<int> v;

int solve()
{
    int l = 0, r = n - 1;
    int ans = 0;

    while (l < r)
    {
        if (v[l] + v[r] > k)
        {
            r--;
        }
        else
        {
            ans = max(ans, v[l] + v[r]);
            l++;
        }
    }

    return ans;
}

int32_t main()
{
    fast_io();

    cin >> n >> k;
    v.assign(n, 0);
    for (int i = 0; i < n; i++)
        cin >> v[i];

    sort(all(v));

    cout << solve() << '\n';
    return 0;
}
