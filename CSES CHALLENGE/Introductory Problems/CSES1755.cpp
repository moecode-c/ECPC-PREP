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

    string s;
    cin >> s;
    map<char, int> mp;
    string rev, nor;
    for (int i = 0; i < s.size(); i++)
        mp[s[i]]++;

    bool odd = false;
    string charodd = "";
    for (auto i : mp)
    {
        if (i.second % 2 == 0)
        {
            for (int k = 1; k <= i.second / 2; k++)
            {
                nor += i.first;
            }
        }
        else
        {
            if (s.size() % 2 == 0)
            {
                cout << "NO SOLUTION";
                return 0;
            }

            if (!odd)
            {
                charodd += i.first;
                odd = true;
            }
            else
            {
                cout << "NO SOLUTION";
                return 0;
            }

            for (int k = 1; k <= i.second / 2; k++)
            {
                nor += i.first;
            }
        }
    }

    rev = nor;
    reverse(all(rev));

    cout << nor + charodd + rev;
    return 0;
}
