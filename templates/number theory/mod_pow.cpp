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

const int MOD = 1e9 + 7;

int mod_pow(int a, int e, int mod = MOD)
{
    a %= mod;
    int result = 1;
    while (e > 0)
    {
        if (e & 1)
            result = (result * a) % mod;
        a = (a * a) % mod;
        e >>= 1;
    }
    return result;
}

int mod_inverse(int a, int mod = MOD)
{
    return mod_pow(a, mod - 2, mod);
}

int32_t main()
{
    fast_io();

    int t;
    cin >> t;
    while (t--)
    {
        int a, e;
        cin >> a >> e;
        cout << mod_pow(a, e) << " " << mod_inverse(a) << '\n';
    }

    return 0;
}
