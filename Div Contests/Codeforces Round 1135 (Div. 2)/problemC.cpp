#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define int long long
#define double long double
#define all(x) (x).begin(), (x).end()

const int MOD = 1e9 + 7;

void fast_io()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

int power(int b, int e)
{
    int res = 1;
    b %= MOD;
    while (e > 0)
    {
        if (e & 1)
        {
            res = res * b % MOD;
        }
        b = b * b % MOD;
        e >>= 1;
    }
    return res;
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
        sort(all(a), greater<int>());
        int ans = 1;
        int j = 1;
        for (int i = 0; i < n; i++)
        {
            bool same = false;
            if (i > 0 && a[i] == a[i - 1])
            {
                same = true;
            }
            if (i + 1 < n && a[i] == a[i + 1])
            {
                same = true;
            }
            if (same)
            {
                break;
            }
            ans = (ans + power(a[i] - 1, j)) % MOD;
            j++;
        }
        cout << ans << "\n";
    }
    return 0;
}