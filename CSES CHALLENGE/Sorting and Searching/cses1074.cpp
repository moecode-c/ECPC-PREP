#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define int long long
#define double long double
#define all(x) (x).begin(), (x).end()

void fast_io() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

int32_t main() {
    fast_io();

    int n ;
    cin >> n;
    vector<int> v(n);
    for(int i = 0 ; i <  n ; i++){
        cin >> v[i];
    }

    if(n == 1){
        cout << 0;
        return 0;
    }

    sort(all(v));
    int midnum = v.size()/2;
    midnum = v[midnum];

    int sum = 0;
    for(int i =  0 ; i < n ; i++){
        sum += abs(midnum - v[i]);
    }


    cout << sum;
    
    return 0;
}
