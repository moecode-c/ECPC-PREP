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

    int n, q;
    cin >> n >> q;
    vector<int> diff(n + 2, 0);

    while (q--)
    {
        int l, r, x;
        cin >> l >> r >> x;
        diff[l] += x;
        diff[r + 1] -= x;
    }

    vector<int> v(n + 1, 0);
    for (int i = 1; i <= n; i++)
    {
        diff[i] += diff[i - 1];
        v[i] = diff[i];
    }

    for (int i = 1; i <= n; i++)
        cout << v[i] << " ";

    return 0;
}
