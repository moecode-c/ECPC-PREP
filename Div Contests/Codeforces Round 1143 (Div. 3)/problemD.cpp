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

    map<int, int> mpnum;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        mpnum[x]++;
    }

    int ans = 0;
    for (auto i : mpnum)
    {
        auto [num, count] = i;

        if (num >= (1 << 30))
        {
            ans += count * (count - 1) / 2;
        }
        else if (count >= 2)
        {
            int p = 1;
            while (num % (p * 2) == 0)
            {
                p *= 2;
            }
            ans += count - 1;
            mpnum[num + p] += count - 1;
        }
    }

    cout << ans << '\n';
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