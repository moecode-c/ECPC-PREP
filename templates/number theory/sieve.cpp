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
vector<bool> is_prime(LIMIT + 1, true);
vector<int> primes;

void sieve()
{
    is_prime[0] = is_prime[1] = false;
    for (int i = 2; i * i <= LIMIT; i++)
    {
        if (is_prime[i])
        {
            for (int j = i * i; j <= LIMIT; j += i)
                is_prime[j] = false;
        }
    }
    for (int i = 2; i <= LIMIT; i++)
    {
        if (is_prime[i])
            primes.push_back(i);
    }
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
        cout << (is_prime[n] ? "YES" : "NO") << '\n';
    }

    return 0;
}
