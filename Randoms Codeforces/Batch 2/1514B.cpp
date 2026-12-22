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
        int n, k;
        cin >> n >> k;
        int mod = 1000000007;
        int count = 1;
        for (int i = 0; i < k; i++)
        {
            count = (count * n) % mod;
        }
        cout << count << "\n";
    }
    return 0;
}