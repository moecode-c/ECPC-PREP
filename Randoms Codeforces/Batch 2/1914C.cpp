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
    int n, k;
    cin >> n >> k;

    vector<int> a(n),b(n);
    for(int i = 0 ; i < n ; i++)
    cin >> a[i];

    for(int i = 0 ; i < n ; i++)
    cin >> b[i];


    int pre = 0 , bestsum = 0 , bestb = 0;
    for(int i = 0 ; i < min(k,n) ; i++){
        pre+=a[i];
        bestb = max(bestb , b[i]);
        int sum = 0;
        sum += pre + ((k-i-1) * bestb);
        bestsum = max(bestsum , sum);
    }

    cout << bestsum <<'\n';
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
