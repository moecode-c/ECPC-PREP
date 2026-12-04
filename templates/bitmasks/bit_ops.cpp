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

    int x, b;
    cin >> x >> b;

    int bit = (x >> b) & 1;
    int on = x | (1LL << b);
    int off = x & ~(1LL << b);
    int flip = x ^ (1LL << b);
    int cnt = __builtin_popcountll(x);
    int low = x & -x;

    cout << bit << " " << on << " " << off << " " << flip << " " << cnt << " " << low << '\n';
    return 0;
}
