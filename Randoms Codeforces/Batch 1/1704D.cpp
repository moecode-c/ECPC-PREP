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
int n , m;
vector<int> infec;
vector<int> gaps;

void solve() {
    int saved = 0 , alltime = 0;
    sort(gaps.rbegin(), gaps.rend());
    for(int g : gaps){
        int cur = g - 2 * alltime;
        if(cur <= 0) break;
        if(cur == 1){
            saved += 1;
        }
        else{
            saved += cur - 1;
        }
        alltime += 2;
    }
    cout << n - saved << "\n";
}

int32_t main() {
    fast_io();

    int t;
    cin >> t;
    while (t--) {
        cin >> n >> m;
        infec.assign(m,0);
        gaps.clear();
        for(int i = 0 ; i < m ; i++)
        {
            cin >> infec[i];
        }

        sort(all(infec));
        for(int i = 0 ; i < m - 1 ; i++)
        {
            gaps.push_back(infec[i+1] - infec[i] - 1);
        }
        gaps.push_back(n - infec[m-1] + infec[0] - 1);

        solve();
    }

    return 0;
}