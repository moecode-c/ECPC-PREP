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
    s = '`' + s;

    int i = 2, n = s.length(), op = 0, conc = 1;
    if (s[1] == s[2])
        conc++;

    while (i < n - 1)
    {
        if (s[i] == s[i + 1])
        {
            conc++;
        }
        else
        {
            if (conc > 1)
            {
                char c = max(s[i], s[i - 2]);
                if (c == 'z')
                {
                    c = min(s[i], s[i - 2]);
                    s[i - 1] = c >= 'y' ? 'a' : c + 1;
                }
                else
                    s[i - 1] = c + 1;
                conc = 1;
            }
        }

        i++;
        if (conc == 3)
        {
            char c = max(s[i], s[i - 2]);
            if (c == 'z')
            {
                c = min(s[i], s[i - 2]);
                s[i - 1] = c >= 'y' ? 'a' : c + 1;
            }
            else
                s[i - 1] = c + 1;
            conc = 1;
        }
    }

    if (conc > 1)
    {
        char c = max(s[i], s[i - 2]);
        if (c == 'z')
        {
            c = min(s[i], s[i - 2]);
            s[i - 1] = c >= 'y' ? 'a' : c + 1;
        }
        else
            s[i - 1] = c + 1;
        conc = 1;
    }

    cout << s.substr(1);
    return 0;
}