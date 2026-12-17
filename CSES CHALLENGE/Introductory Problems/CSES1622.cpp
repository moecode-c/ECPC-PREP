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

    string s;
    cin >> s;

    sort(all(s));

    vector<string> permutations;

    do {
        permutations.push_back(s);
    } while (next_permutation(s.begin(), s.end()));

    cout << permutations.size() << '\n';
    for (auto i : permutations) {
        cout << i << '\n';
    }

    return 0;
}
