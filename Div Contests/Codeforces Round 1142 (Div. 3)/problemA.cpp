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
    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++)
        cin >> v[i];

    int maxstr = 0;
    for (int i = 0; i < n; i++)
    {
        int cur = v[i];
        int str1 = 0, str2 = 0;
        for (int j = 0; j < i - 1; j++)
        {
            if (str1 == 0)
                str1 = (max(v[j], v[j + 1]) == 1 ? 1 : max(v[j], v[j + 1])) - 1;
            else
                str1 = (max(v[j], str1) == 1 ? 1 : max(v[j], str1)) - 1;
        }
        for (int j = i + 1; j < n - 1; j++)
        {
            if (str2 == 0)
            {
                str2 = (max(v[j], v[j + 1]) == 1 ? 1 : max(v[j], v[j + 1])) - 1;
            }
            else
                str2 = (max(v[j], str2) == 1 ? 1 : max(v[j], str2)) - 1;
        }

        if(i != 0)
        cur = max(cur , str1) - 1;

        if(i != n - 1)
        cur = max(cur , str2) - 1;

        maxstr = max(maxstr , cur);
    }

    if(maxstr != -1)
    cout << maxstr << '\n';
    else
    cout << 0 << '\n';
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
