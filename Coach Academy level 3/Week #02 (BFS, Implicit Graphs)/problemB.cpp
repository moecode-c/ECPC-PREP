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
int sta, enda, stb, endb, n, m;
vector<vector<char>> grid;
vector<vector<int>> dis;
vector<vector<pair<int, int>>> par;
int dx[] = {1, -1, 0, 0};
int dy[] = {0, 0, 1, -1};
char dr[] = {'R', 'L', 'D', 'U'};

bool valid(int i, int j)
{
    return i >= 0 and j >= 0 and i < n and j < m and grid[i][j] != '#' and dis[i][j] == -1;
}

void bfs()
{
    queue<pair<int, int>> q;
    q.push({sta, enda});
    dis[sta][enda] = 0;
    par[sta][enda] = {-1, -1};

    while (!q.empty())
    {
        auto [px, py] = q.front();
        q.pop();

        if (px == stb and py == endb)
        {
            cout << "YES\n"
                 << dis[stb][endb] << '\n';
            pair<int, int> cur = {stb, endb};
            vector<char> order;
            while (cur.first != sta or cur.second != enda)
            {
                pair<int, int> pcur = par[cur.first][cur.second];
                for (int k = 0; k < 4; k++)
                {
                    if (cur.first == pcur.first + dy[k] and cur.second == pcur.second + dx[k])
                        order.push_back(dr[k]);
                }
                cur = pcur;
            }
            reverse(all(order));
            for (auto i : order)
            {
                cout << i;
            }
            return;
        }

        for (int k = 0; k < 4; k++)
        {
            int inew = px + dx[k];
            int jnew = py + dy[k];

            if (valid(inew, jnew))
            {
                q.push({inew, jnew});
                dis[inew][jnew] = dis[px][py] + 1;
                par[inew][jnew] = {px, py};
            }
        }
    }

    // handle no case
    cout << "NO";
}

int32_t main()
{
    fast_io();
    cin >> n >> m;
    grid.assign(n, vector<char>(m));
    dis.assign(n, vector<int>(m, -1));
    par.assign(n, vector<pair<int, int>>(m, {-1, -1}));

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> grid[i][j];
            if (grid[i][j] == 'A')
            {
                sta = i;
                enda = j;
            }
            else if (grid[i][j] == 'B')
            {
                stb = i;
                endb = j;
            }
        }
    }

    bfs();

    // for(auto i : dis){
    //     for(auto j : i){
    //         cout << setw(2) << j << " ";
    //     }
    //     cout << '\n';
    // }

    // learning how the vectors are built and debugging ;)

    // for (auto i : par)
    // {
    //     for (auto j : i)
    //     {
    //         cout << setw(2) << j.first << " " << setw(2) << j.second << "  ";
    //     }
    //     cout << '\n';
    // }
    return 0;
}