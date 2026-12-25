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
string s;
int n;

bool can(int mid)
{
    for (int i = 0; i < n; i++)
    {
        if (s[i] == 'L')
            mid -= 1;
        else
        {
            if (mid % 2 == 1)
                mid /= 2;
            else
            {
                mid /= 2;
                mid -= 1;
            }
        }
    }

    return mid >= 1;
}

void solve()
{
    cin >> s;
    n = s.length();

    if (s[n-1] == 'L')
    {
        cout << -1 << '\n';
        return;
    }

    int l = 0, r = 1e18, ans = -1;
    while (l <= r)
    {
        int mid = (l + r) / 2;
        if (can(mid))
        {
            ans = mid;
            r = mid - 1;
        }
        else
        {
            l = mid + 1;
        }
    }

    cout << ans << '\n';
}

int32_t main()
{
    fast_io();

    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }

    return 0;
}
