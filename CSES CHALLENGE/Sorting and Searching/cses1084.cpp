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

    int n , m , k;
    cin >> n >> m >> k;

    vector<int> ppl(n) , apa(m);
    for(int i = 0 ; i < n ; i++){
        cin >> ppl[i];
    }

    for(int i = 0 ; i < m ; i++)
    cin >> apa[i];


    sort(all(apa));
    sort(all(ppl));

    int j = 0 , count = 0;
    for (int i = 0; i < n; i++)
    {
        while (j < m && apa[j] < ppl[i] - k) j++;

        if (j < m && apa[j] <= ppl[i] + k) {
            count++;
            j++;
        }
    }

    cout << count;
    

    return 0;
}