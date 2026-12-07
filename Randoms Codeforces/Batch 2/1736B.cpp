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

int32_t main()
{
    fast_io();
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        vector<int> b(n + 1);
        b[0] = a[0];
        b[n] = a[n - 1];
        for (int i = 1; i < n; i++)
        {
            b[i] = lcm(a[i - 1], a[i]);
        }
        bool can = true;
        for (int i = 0; i < n; i++)
        {
            if (gcd(b[i], b[i + 1]) != a[i])
                can = false;
        }
        if (can)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
    return 0;
}