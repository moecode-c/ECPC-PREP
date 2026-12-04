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

int n, m, sta, enda;
vector<vector<char>> grid;
vector<vector<int>> dis;
int dx[] = {1, -1, 0, 0};
int dy[] = {0, 0, 1, -1};

bool valid(int i, int j)
{
    return i >= 0 and j >= 0 and i < n and j < m and grid[i][j] != '#' and dis[i][j] == -1;
}

void bfs()
{
    queue<pair<int, int>> q;
    q.push({sta, enda});
    dis[sta][enda] = 0;

    while (!q.empty())
    {
        auto [px, py] = q.front();
        q.pop();

        for (int k = 0; k < 4; k++)
        {
            int inew = px + dx[k];
            int jnew = py + dy[k];

            if (valid(inew, jnew))
            {
                dis[inew][jnew] = dis[px][py] + 1;
                q.push({inew, jnew});
            }
        }
    }
}

int32_t main()
{
    fast_io();

    cin >> n >> m;
    grid.assign(n, vector<char>(m));
    dis.assign(n, vector<int>(m, -1));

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
        }
    }

    bfs();

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
            cout << dis[i][j] << " ";
        cout << '\n';
    }

    return 0;
}
