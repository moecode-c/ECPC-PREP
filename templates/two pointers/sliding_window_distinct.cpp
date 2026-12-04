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

int n;
vector<int> v;

int solve()
{
    map<int, int> cnt;
    int l = 0, r = 0;
    int ans = 0;

    while (r < n)
    {
        cnt[v[r]]++;

        while (l <= r && cnt[v[r]] > 1)
        {
            cnt[v[l]]--;
            l++;
        }

        ans = max(ans, r - l + 1);
        r++;
    }

    return ans;
}

int32_t main()
{
    fast_io();

    cin >> n;
    v.assign(n, 0);
    for (int i = 0; i < n; i++)
        cin >> v[i];

    cout << solve() << '\n';
    return 0;
}
