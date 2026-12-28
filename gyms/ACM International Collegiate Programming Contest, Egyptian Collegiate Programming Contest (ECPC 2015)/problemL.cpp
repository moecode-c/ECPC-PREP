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
    int block = n * (n - 1);
    bool alice = false;

    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        int r = x % block;
        if (r == 0 || r >= n)
            alice = true;
    }

    if (alice)
        cout << "Alice\n";
    else
        cout << "Bob\n";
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