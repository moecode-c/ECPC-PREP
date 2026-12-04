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

vector<pair<int, int>> factorize(int n)
{
    vector<pair<int, int>> f;
    for (int i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            int c = 0;
            while (n % i == 0)
            {
                n /= i;
                c++;
            }
            f.push_back({i, c});
        }
    }
    if (n > 1)
        f.push_back({n, 1});
    return f;
}

int32_t main()
{
    fast_io();

    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        for (auto [p, c] : factorize(n))
            cout << p << "^" << c << " ";
        cout << '\n';
    }

    return 0;
}
