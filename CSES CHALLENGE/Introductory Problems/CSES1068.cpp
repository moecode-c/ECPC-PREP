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

    cout << n << " ";
    while(n != 1){
        if(n%2)
        {
            n *=3;
            n++;
        }
        else
        n/=2;

        cout << n << " ";
    }
    return 0;
}
