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

    int n;
    cin >> n;

    set<int> s;
    for(int i = 0 ; i < n ; i++){
        int num;
        cin >> num;

        s.insert(num);
    }

    cout << s.size();
    return 0;
}
