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
    vector<int> v(n);
    for (int i = 0; i < n; i++)
        cin >> v[i];

    vector<int> tails;
    for (int i = 0; i < n; i++)
    {
        int pos = lower_bound(all(tails), v[i]) - tails.begin();
        if (pos == (int)tails.size())
            tails.push_back(v[i]);
        else
            tails[pos] = v[i];
    }

    cout << tails.size() << '\n';
    return 0;
}
