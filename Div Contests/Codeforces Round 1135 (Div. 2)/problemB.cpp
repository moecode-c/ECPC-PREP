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

int calc(int m, int n)
{
    int z = n - m;
    return 1 + m * (m + 1) / 2 + z * (z + 1) / 2;
}

int32_t main()
{
    fast_io();
    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;
        string s;
        cin >> s;
        int m = 0;
        for (int i = 0; i < n; i++)
        {
            if (s[i] == '1')
            {
                m++;
            }
        }
        int hi = min(n, m + k);
        int lo = max(0LL, m - k);
        cout << max(calc(hi, n), calc(lo, n)) << "\n";
    }
    return 0;
}