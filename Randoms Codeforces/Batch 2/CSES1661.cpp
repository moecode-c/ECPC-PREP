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

    vector<int> v(n, 0) , pre(n+1 , 0);

    for (int i = 0; i < n; i++){
        cin >> v[i];
        pre[i+1] = pre[i] + v[i];
    }

    map<int,int> mp;
    mp[0]++;
    int count = 0;

    for(int i = 1 ; i <= n ; i++){
        int need = pre[i] - x;
        count += mp[need];
        mp[pre[i]]++;
    }

    cout << count;

    return 0;
}
