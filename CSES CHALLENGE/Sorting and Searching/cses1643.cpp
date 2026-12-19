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
    for(int i = 0; i < n ; i++)
    cin >> v[i];

    int l = 0;
    int r = 0;
    int sum = 0 , bestsum = -1e18;

    for(r = 0 ; r < n ; r++){
        sum += v[r];
        bestsum = max(sum,bestsum);

        while(sum < 0){
            sum -= v[l];
            l++;
        }
    }

    cout << bestsum;
    
    return 0;
}
