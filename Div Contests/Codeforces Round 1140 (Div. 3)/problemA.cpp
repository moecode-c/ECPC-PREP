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
    vector<int> v = {1,3,4,6,7,9,10,12,13,15};
    int minnum = 1e9;
    for (int i = 0; i < n; i++)
    {
        int num;
        cin >> num;
        for(int j = 0 ; j < v.size() ; j++){
            if(num == v[j])
            minnum = min(minnum,v[j]);
        }
    }

    if (minnum == 1e9)
        cout << -1 << "\n";
    else
    cout << minnum << '\n';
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
