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

    int n, x;
    cin >> n >> x;
    vector<int> v(n);
    for (int i = 0; i < n; i++)
        cin >> v[i];

    int sum = 0, l = 0, count = 0;

    for (int r = 0; r < n; r++)
    {
        sum += v[r];

        if (sum == x)
            count++;

        while (sum > x)
        {
            sum -= v[l];
            l++;

            if (sum == x)
                count++;
        }
    }

    cout << count;

    return 0;
}
