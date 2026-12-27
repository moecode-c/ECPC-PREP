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

int compfun(string s , string ms){
    int n = ms.size();
    for(int i = 0 ; i < n ; i++){
        if(s[i] > ms[i]){
            return 1;
        }
        else if(ms[i] > s[i]){
            return -1;
        }
    }
    return 0;
}

void solve()
{
    string s;
    cin >> s;
    string ms = s;
    

    double mcount = 1, count = 0;

    for(int i = 1 ; i <= s.size() ; i++){
        mcount *= i;
    }

    next_permutation(all(s));
    do
    {
        if(compfun(s,ms) == 1){
        count++;
        }

    } while (next_permutation(all(s)));

    double scount = 0;
    //cout << count << " " << mcount << '\n';
    if(count > 0){
        scount = (1/mcount) * pow(1 + (1/mcount) , count - 1);
    }
    //

    cout << fixed << setprecision(9) << scount <<'\n';
}

int32_t main()
{
    fast_io();

    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }

    return 0;
}
