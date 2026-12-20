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
    int a, b;
    cin >> a >> b;

    if (a == b)
    {
        cout << -1 << '\n';
        return;
    }
    int minnum1 = 1e18, minnum2 = 1e18;
    int counta = 0 , countb = 0;

    for (int i = 1; i <= sqrt(max(a, b)); i++)
    {
        if (a % i == 0)
        {
            counta++;
            if (__gcd(a, i) != __gcd(b, i))
            {
                minnum1 = min(i,minnum1);
            }
            if (__gcd(a, a/i) != __gcd(b, a/i))
            {
                minnum1 = min(a/i,minnum1);
            }
        }

        if (b % i == 0)
        {
            countb++;
            if (__gcd(a, i) != __gcd(b, i))
            {
                minnum2 = min(i,minnum2);
            }
            if (__gcd(a, b/i) != __gcd(b, b/i))
            {
                minnum2 = min(b/i,minnum2);
            }
        }
    }

    if(minnum1 != 1e18 or minnum2 != 1e18){
        cout << min(minnum1 , minnum2) <<'\n';
        return;
    }

    cout << -1 << '\n';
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
