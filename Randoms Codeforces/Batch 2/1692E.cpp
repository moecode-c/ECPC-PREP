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
    int t;
    cin >> t;
    while (t--)
    {
        int n, s;
        cin >> n >> s;
        vector<int> v(n);
        int ones = 0;
        for (int i = 0; i < n; i++)
        {
            cin >> v[i];
            if (v[i] == 1)
            {
                ones++;
            }
        }
        if (ones < s)
        {
            cout << -1 << "\n";
            continue;
        }
        int l = 0, sum = 0, best = 0;
        for (int r = 0; r < n; r++)
        {
            sum += v[r];
            while (sum > s)
            {
                sum -= v[l];
                l++;
            }
            if (sum == s)
            {
                best = max(best, r - l + 1);
            }
        }
        cout << n - best << "\n";
    }
    return 0;
}