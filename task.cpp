#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>

#define ll long long

using namespace std;

const int MAXN = 1e3 + 7;

int n, m;
int s_x, s_y;
char a[MAXN][MAXN];
int dist[MAXN][MAXN];
pair <int, int> par[MAXN][MAXN];

vector <int> dx = {0, -1, 0, 1};
vector <int> dy = {-1, 0, 1, 0};

void bfs()
{
    queue <pair <int, int>> q;
    
    for (int i = 1 ; i <= n ; i++)
    {
        for (int j = 1 ; j <= m ; j++)
        {
            dist[i][j] = -1;
            if (a[i][j] == 'M')
            {
                dist[i][j] = 0;
                q.push({i, j});
            }
        }
    }

    while (!q.empty())
    {
        auto [x, y] = q.front();
        q.pop();

        for (int i = 0 ; i < 4 ; i++)
        {
            int nx = x + dx[i];
            int ny = y + dy[i];

            if (nx < 1 or nx > n) continue;
            if (ny < 1 or ny > m) continue;
            if (a[nx][ny] == '#') continue;
            
            if (dist[nx][ny] == -1)
            {
                dist[nx][ny] = dist[x][y] + 1;
                q.push({nx, ny});
            }
        }
    }
}

void bfs2()
{
    queue <pair <int, int>> q;
    int timer = 0;

    q.push({s_x, s_y});
    par[s_x][s_y] = {-1, -1};

    while (!q.empty())
    {
        auto [x, y] = q.front();
        timer++;
        q.pop();

        if (x == t_x and y == t_y)
        {
            string path;
            pair <int, int> u = {x, y};
            while(par[u.first][u.second] != make_pair(-1, -1))
            {
                pair <int, int> p = par[u.first][u.second];
                int diff_x = u.first - p.first;
                int diff_y = u.second - p.second;

                if(diff_x == -1) path += 'U';
                else if(diff_x == 1) path += 'D';
                else if(diff_y == -1) path += 'L';
                else path += 'R';

                u = p;
            }

            reverse(path.begin(), path.end());
            cout << path << "\n";
        }

        for (int i = 0 ; i < 4 ; i++)
        {
            int nx = x + dx[i];
            int ny = y + dy[i];

            if (nx < 1 or nx > n) continue;
            if (ny < 1 or ny > m) continue;
            if (a[nx][ny] == '#') continue;
            
            if (dist[nx][ny] > timer)
            {
                par[nx][ny] = {x, y};
                q.push({nx, ny});
            }
        }
    }
}

void solve()
{
    bfs();
    bfs2();

    if ()
}

void read()
{
    cin >> n >> m;

    for (int i = 1 ; i <= n ; i++)
    {
        for (int j = 1 ; j <= m ; j++)
        {
            cin >> a[i][j];

            if (a[i][j] == 'A')
            {
                s_x = i;
                s_y = j;
            }
        }
    }
}   

void fastIO()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
}

int main()
{
    fastIO();
    read();
    solve();
}