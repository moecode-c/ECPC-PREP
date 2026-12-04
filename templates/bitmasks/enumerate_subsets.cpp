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

    for (int mask = 0; mask < (1LL << n); mask++)
    {
        vector<int> chosen;
        for (int i = 0; i < n; i++)
        {
            if ((mask >> i) & 1)
                chosen.push_back(i);
        }

        for (int i : chosen)
            cout << i << " ";
        cout << '\n';
    }

    return 0;
}
