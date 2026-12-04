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

int n, k;
vector<int> v;

bool can(int mid)
{
    return mid >= k;
}

int32_t main()
{
    fast_io();

    cin >> n >> k;
    v.assign(n, 0);
    for (int i = 0; i < n; i++)
        cin >> v[i];

    int l = 1, r = *max_element(all(v)), ans = -1;
    while (l <= r)
    {
        int mid = l + (r - l) / 2;
        if (can(mid))
        {
            ans = mid;
            r = mid - 1;
        }
        else
        {
            l = mid + 1;
        }
    }

    cout << ans << '\n';
    return 0;
}
