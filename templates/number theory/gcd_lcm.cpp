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

int gcdll(int a, int b)
{
    return b ? gcdll(b, a % b) : a;
}

int lcmll(int a, int b)
{
    return a / gcdll(a, b) * b;
}

int32_t main()
{
    fast_io();

    int t;
    cin >> t;
    while (t--)
    {
        int a, b;
        cin >> a >> b;
        cout << gcdll(a, b) << " " << lcmll(a, b) << '\n';
    }

    return 0;
}
