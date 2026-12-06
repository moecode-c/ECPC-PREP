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
vector<pair<int, int>> v;
vector<int> sortdiff;

int solve()
{
    int l = 0, r = n - 1;
    int ans = 0;

    while (l < r)
    {
        if(sortdiff[r] + sortdiff[l] >= 0){
            ans++;
            l++;
            r--;
        }
        else{
            l++;
        }
    }

    return ans;
}

int32_t main()
{
    fast_io();

    int t;
    cin >> t;

    while (t--)
    {
        cin >> n;
        v.assign(n, {0, 0});
        for (int i = 0; i < n; i++)
            cin >> v[i].first;

        for (int i = 0; i < n; i++)
            cin >> v[i].second;

        sortdiff.assign(n,0);

        for(int i = 0 ; i < n ; i++){
            sortdiff[i] = v[i].second-v[i].first;
        }

        sort(all(sortdiff));

        // for(auto i : sortdiff){
        //     cout << i << " ";
        // }
        // cout << '\n';

        cout << solve() << '\n';
    }
    return 0;
}
