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
int n, m, stp, endp, stex, endex;
vector<vector<char>> grid;
vector<vector<int>> displ, dismon;
vector<vector<pair<int, int>>> par;
queue<tuple<char, int, int>> q , tempq;
vector<pair<int, int>> possibleexits;
int dx[] = {1, -1, 0, 0};
int dy[] = {0, 0, 1, -1};
char dir[] = {'U', 'D', 'L', 'R'};

bool validpl(int i, int j)
{
    return i >= 0 and j >= 0 and i < n and j < m and displ[i][j] == -1 and grid[i][j] != '#' and grid[i][j] != 'M';
}

bool validmon(int i, int j)
{
    return i >= 0 and j >= 0 and i < n and j < m and dismon[i][j] == -1 and grid[i][j] != '#';
}

void bfs()
{
    while (!q.empty())
    {
        auto [ch, xp, xy] = q.front();
        q.pop();
        //debugging here
        //cout << '\n';
        //cout << ch << "  " << xp << "  " << xy << '\n';

        for (int k = 0; k < 4; k++)
        {
            int inew = xp + dx[k];
            int jnew = xy + dy[k];

            if (ch == 'M')
            {
                if (validmon(inew, jnew))
                {
                    dismon[inew][jnew] = dismon[xp][xy] + 1;
                    q.push({'M', inew, jnew});
                }
            }
            else
            {
                if (validpl(inew, jnew))
                {
                    displ[inew][jnew] = displ[xp][xy] + 1;
                    par[inew][jnew] = {xp, xy};
                    q.push({'P', inew, jnew});
                    if (inew == 0 or jnew == 0 or inew == n - 1 or jnew == m - 1)
                    {
                        stex = inew;
                        endex = jnew;
                        possibleexits.push_back({inew, jnew});
                    }
                }
            }
        }
    }
}

int32_t main()
{
    fast_io();

    cin >> n >> m;
    grid.assign(n, vector<char>(m));
    displ.assign(n, vector<int>(m, -1));
    dismon.assign(n, vector<int>(m, -1));
    par.assign(n,vector<pair<int,int>> (m , {-1,-1}));
    
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> grid[i][j];
            if (grid[i][j] == 'M')
            {
                q.push({'M', i, j});
                dismon[i][j] = 0;
            }
            else if (grid[i][j] == 'A')
            {
                stp = i;
                endp = j;
                displ[i][j] = 0;
                q.push({'A', i, j});
                if (i == 0 or j == 0 or i == n - 1 or j == m - 1)
                {
                    cout << "YES" << '\n';
                    cout << 0;
                    return 0;
                }
            }
        }
    }
    //debugging ;)
    // tempq = q;
    // while(!tempq.empty()){
    //     auto [ch,i,y] = tempq.front();
    //     tempq.pop();
    //     cout << ch << "  " << i << "  " << y << "\n";  
    // }
    bfs();
    string s = "";
    int curdis;

    //debugging ;)
    // for (auto i : possibleexits)
    // {
    //     cout << i.first << "  " << i.second << "\n";
    // }
    for (int i = 0; i < possibleexits.size(); i++)
    {
        bool can = true;
        stex = possibleexits[i].first;
        endex = possibleexits[i].second;
        curdis = displ[stex][endex];
        while (grid[stex][endex] != 'A')
        {
            if (displ[stex][endex] < dismon[stex][endex] or dismon[stex][endex] == -1)
            {
                auto [cst, cend] = par[stex][endex];
                for (int k = 0; k < 4; k++)
                {
                    if (stex + dx[k] == cst and endex + dy[k] == cend)
                    {
                        s += dir[k];
                    }
                }
                stex = cst;
                endex = cend;
            }
            else
            {
                s = "";
                can = false;
                break;
            }
        }

        if (can)
        {
            reverse(all(s));
            cout << "YES" << '\n'
                 << curdis << '\n'
                 << s << '\n';
            return 0;
        }
        
    }

    cout << "NO";
    return 0;
}
