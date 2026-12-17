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
    int odd = 1, even = 2;
    if (n == 2 || n == 3)
    {
        cout << "NO SOLUTION";
        return 0;
    }

    while (even <= n)
    {
        cout << even << " ";
        even += 2;
    }

    while (odd <= n)
    {
        cout << odd << " ";
        odd += 2;
    }

    return 0;
}
