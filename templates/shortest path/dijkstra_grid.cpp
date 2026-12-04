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

int n, m;
vector<vector<int>> grid, dis;
int dx[] = {1, -1, 0, 0};
int dy[] = {0, 0, 1, -1};

bool valid(int i, int j)
{
    return i >= 0 and j >= 0 and i < n and j < m;
}

void dijkstra()
{
    priority_queue<tuple<int, int, int>,
                   vector<tuple<int, int, int>>,
                   greater<tuple<int, int, int>>>
        pq;

    dis[0][0] = grid[0][0];
    pq.push({dis[0][0], 0, 0});

    while (!pq.empty())
    {
        auto [pw, px, py] = pq.top();
        pq.pop();

        if (pw > dis[px][py])
            continue;

        for (int k = 0; k < 4; k++)
        {
            int inew = px + dx[k];
            int jnew = py + dy[k];

            if (!valid(inew, jnew))
                continue;

            int len = pw + grid[inew][jnew];
            if (len < dis[inew][jnew])
            {
                dis[inew][jnew] = len;
                pq.push({len, inew, jnew});
            }
        }
    }
}

int32_t main()
{
    fast_io();

    cin >> n >> m;
    grid.assign(n, vector<int>(m, 0));
    dis.assign(n, vector<int>(m, 1e18));

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
            cin >> grid[i][j];
    }

    dijkstra();

    cout << dis[n - 1][m - 1] << '\n';
    return 0;
}
