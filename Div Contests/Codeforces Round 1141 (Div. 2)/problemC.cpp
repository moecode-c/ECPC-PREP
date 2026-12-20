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
    int n;
    cin >> n;
    n--;
    if (n == 0)
    {
        cout << 1 << '\n';
        return;
    }
    if (n % 4 == 2)
        cout << 0 << '\n';
    else if (n % 4 == 3)
        cout << 1 << '\n';
    else
        cout << 2 << '\n';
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
