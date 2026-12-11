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

void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;
    //y-axis , x-axis , num of points
    int mpy = 1, mpx = 1;
    int sum = 0;
    for(int i = 1 ; i < n ; i++){
        if(s[i-1] == 'L' || s[i-1] == 'R'){
            mpy++;
            mpx = 1;
        }
        else{
            mpx++;
            mpy = 1;
        }

        if(s[i] == 'R' && s[i-1] == 'L'){
            sum += mpy - 1;
        }
        else if(s[i] == 'L' && s[i-1] == 'R'){
            sum += mpy - 1;
        }
        else if(s[i] == 'U' && s[i-1] == 'D'){
            sum += mpx - 1;
        }
        else if(s[i] == 'D' && s[i-1] == 'U'){
            sum += mpx - 1;
        }
    }

    cout << sum << '\n';
}

int32_t main() {
    fast_io();

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
