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
    // Write solution here
}

int32_t main() {
    fast_io();

    string s;
    cin >> s;

    int count = 1 , maxsum = 1;
    for(int i = 1 ; i < s.size() ; i++){
        if(s[i] == s[i-1]){
            count++;
        }
        else{
            maxsum = max(maxsum , count);
            count = 1;
        }
    }

    maxsum = max(maxsum , count);
    cout << maxsum;
    return 0;
}
