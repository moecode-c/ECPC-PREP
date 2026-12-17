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

    int n, sum = 0;
    cin >> n;

    for (int i = 0; i < n - 1; i++)
    {
        int num;
        cin >> num;
        sum += num;
    }

    cout << n * (n + 1) / 2 - sum;
    return 0;
}
