#include <bits/stdc++.h>
using namespace std;
#define ll long long
 
int main()
{
    int t;
    cin >> t;
 
    while (t--)
    {
        int max_dis = 0;
        int n;
        cin >> n;
 
        vector<int> a(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
 
        for (int i = 0; i < n; i++)
        {
            for (int j = i + 1; j < n; j++)
            {
                int x = a[i];
                int y = a[j];
                int dist = 0;
 
                while (x > 0 || y > 0)
                {
                    if (x % 2 != y % 2)
                    {
                        dist++;
                    }
                    x /= 2;
                    y /= 2;
                }
                if (dist > max_dis)
                {
                    max_dis = dist;
                }
            }
        }
 
        cout << max_dis << '\n';
    }
    return 0;
}