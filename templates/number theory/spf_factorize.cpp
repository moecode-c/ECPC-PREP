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

const int LIMIT = 1e6;
vector<int> spf(LIMIT + 1, 0);

void sieve()
{
    for (int i = 2; i <= LIMIT; i++)
    {
        if (spf[i] == 0)
        {
            for (int j = i; j <= LIMIT; j += i)
            {
                if (spf[j] == 0)
                    spf[j] = i;
            }
        }
    }
}

vector<pair<int, int>> factorize(int n)
{
    vector<pair<int, int>> f;
    while (n > 1)
    {
        int p = spf[n], c = 0;
        while (n % p == 0)
        {
            n /= p;
            c++;
        }
        f.push_back({p, c});
    }
    return f;
}

int32_t main()
{
    fast_io();

    sieve();

    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        for (auto [p, c] : factorize(n))
            cout << p << "^" << c << " ";
        cout << '\n';
    }

    return 0;
}
