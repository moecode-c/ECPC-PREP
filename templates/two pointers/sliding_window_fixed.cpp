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
    int sum = 0, l = 0, r = 0;
    int ans = 0;

    while (r < n)
    {
        sum += v[r];

        while (r - l + 1 > k)
        {
            sum -= v[l];
            l++;
        }

        if (r - l + 1 == k)
            ans = max(ans, sum);

        r++;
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

    cout << solve() << '\n';
    return 0;
}
