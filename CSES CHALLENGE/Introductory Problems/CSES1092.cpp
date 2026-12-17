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

    int total = n * (n + 1) / 2;
    if (total % 2 != 0)
    {
        cout << "NO";
        return 0;
    }

    int target = total / 2;

    vector<int> evens, odds;
    for (int i = n; i >= 1; i--)
    {
        if (i <= target)
        {
            evens.push_back(i);
            target -= i;
        }
        else
        {
            odds.push_back(i);
        }
    }

    cout << "YES\n";
    cout << evens.size() << '\n';
    for (auto i : evens)
    {
        cout << i << " ";
    }
    cout << '\n';

    cout << odds.size() << '\n';
    for (auto i : odds)
    {
        cout << i << " ";
    }
    cout << '\n';

    return 0;
}