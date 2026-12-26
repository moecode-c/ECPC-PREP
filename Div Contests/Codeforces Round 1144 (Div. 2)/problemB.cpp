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

void solve()
{
    int n, m, l1, r1, l2, r2;
    cin >> n >> m >> l1 >> r1 >> l2 >> r2;
    while (true)
    {
        if (n <= l1)
        {
            cout << "Cat" << "\n";
            break;
        }
        else
        {
            n -= l1 + 1;
            m += l1;
        }

        if (m <= l2)
        {
            cout << "Fish" << "\n";
            break;
        }
        else
        {
            m -= l2 + 1;
            n += l2;
        }

        if (l1 < l2)
        {
            cout << "Fish" << "\n";
            break;
        }
        else if (l1 > l2)
        {
            cout << "Cat" << "\n";
            break;
        }
        else
        {
            int skip = max((int)0, min(n - l1 - 1, m - 1));
            n -= skip;
            m -= skip;
        }
    }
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