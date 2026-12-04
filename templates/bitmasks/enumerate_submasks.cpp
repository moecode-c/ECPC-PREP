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

    int n;
    cin >> n;

    int total = 0;
    for (int mask = 0; mask < (1LL << n); mask++)
    {
        for (int sub = mask; sub > 0; sub = (sub - 1) & mask)
        {
            total++;
        }
    }

    cout << total << '\n';
    return 0;
}
