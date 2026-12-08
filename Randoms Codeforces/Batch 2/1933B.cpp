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
    int n, sum = 0;
    cin >> n;
    vector<int> v(n);
    bool seen1 = false, seen2 = false;
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
        v[i] = v[i] % 3;
        sum += v[i];
        if (v[i] == 2)
            seen2 = true;
        else if (v[i] == 1)
            seen1 = true;
    }

    if (sum % 3 == 0)
        cout << 0 << '\n';
    else
    {
        if(sum % 3 == 2)
        cout << 1 << '\n';
        else{
            if(seen1)
            cout << 1 << '\n';
            else
            cout << 2 << '\n';
        }
    }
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
