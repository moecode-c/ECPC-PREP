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
    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;

    int lastl = s.rfind('l');
    int count = 0, maxcount = 0;

    for (int i = 0; i < n - 1; i++)
    {
        int tempk = k;
        if (s[i] != 'w')
            tempk--;
        if (lastl <= i)
            tempk--;

        if (tempk >= 0)
        {
            int os = min(i, count + tempk);
            if (os >= 1)
                maxcount = max(maxcount, os + 2);
        }

        if (s[i] == 'o')
            count++;
    }

    cout << maxcount << '\n';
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