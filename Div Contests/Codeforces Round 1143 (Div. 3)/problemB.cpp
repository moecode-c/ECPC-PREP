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
    int n, m;
    cin >> n >> m;

    vector<pair<string, int>> blocks(n);
    for (int i = 0; i < n; i++)
    {
        cin >> blocks[i].first;
        for (int j = 0; j < m; j++)
        {
            if (blocks[i].first[j] == '#')
            {
                blocks[i].second++;
            }
        }
    }

    sort(all(blocks), [](auto a, auto b)
         { return a.second > b.second; });

    bool can = true;
    for (int i = 1; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (blocks[i].first[j] == '#' and blocks[i - 1].first[j] == '.')
            {
                can = false;
            }
        }
    }

    if (can)
    {
        cout << "YES" << '\n';
    }
    else
    {
        cout << "NO" << '\n';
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