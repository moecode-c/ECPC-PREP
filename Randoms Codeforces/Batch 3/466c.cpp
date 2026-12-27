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
    vector<int> v(n, 0), pre(n + 1, 0), suf(n + 2, 0);

    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
        pre[i + 1] = pre[i] + v[i];
    }

    for (int i = n; i >= 1; i--)
    {
        suf[i] = suf[i + 1] + v[i - 1];
    }

    int count = 0;
    map<int, int> mp;
    for (int i = 1; i < n; i++)
    {
        if (pre[i] == 2 * suf[i + 1])
            count += mp[suf[i + 1]];
            
        mp[pre[i]]++;
    }

    cout << count;

    return 0;
}
