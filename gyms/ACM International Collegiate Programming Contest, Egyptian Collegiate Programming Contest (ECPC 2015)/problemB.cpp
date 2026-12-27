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
 
void solve()
{
    int Q, M;
    cin >> Q >> M;
 
    vector<vector<char>> a(M, vector<char>(Q));
    vector<vector<char>> b(M, vector<char>(Q));
 
    for (int i = 0; i < M; i++)
    {
        for (int j = 0; j < Q; j++)
            cin >> a[i][j] >> b[i][j];
    }
 
    vector<char> ans;
    for (int i = 0; i < Q; i++)
    {
        vector<int> letters(4, 0);
        for (int j = 0; j <= M; j++)
        {
            if (j == M)
            {
                int letter;
                int cnt = 0;
                for (int z = 0; z < 4; z++)
                {
                    if (letters[z] == 0)
                    {
                        letter = (char)((int)z + (int)'A');
                        cnt++;
                    }
                }
 
                if (cnt > 1)
                    ans.push_back('?');
                else
                    ans.push_back(letter);
                break;
            }
            if (b[j][i] == 'T')
            {
                ans.push_back(a[j][i]);
                break;
            }
            else
            {
                letters[(int)a[j][i] - (int)'A']++;
            }
        }
    }
 
    for (int i = 0; i < ans.size() - 1; i++)
        cout << ans[i] << " ";
    cout << ans[ans.size() - 1] << endl;
}
 
int32_t main()
{
    fast_io();
    int t;
    cin >> t;
    while (t--)
        solve();
    return 0;
}