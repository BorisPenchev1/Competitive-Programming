#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int MAX = 1e3 + 7;

int n, k, row;
int a[MAX][MAX];
int dx[4] = {1, 0, -1, 0};
int dy[4] = {0, 1, 0, -1};

void solve()
{
    cin >> k >> n >> row;

    int x = 1;
    int y = 1;
    int dirX = 0;
    int dirY = 0;

    for (int i = 0 ; i <= n + 1 ; i++)
    {
        a[0][i] = 1;
        a[n + 1][i] = 1;
    }

    for (int i = 0 ; i <= n + 1 ; i++)
    {
        a[i][0] = 1;
        a[i][n + 1] = 1;
    }
    
    for (int i = 1 ; i <= n * n ; i++)
    {
        a[y][x] = i + k - 1;

        x += dx[dirX % 4];
        y += dy[dirY % 4];

        if (a[y][x] != 0)
        {
            if (dx[dirX % 4] == 0) 
            {
                if (dy[dirY % 4] == -1) y++;
                else y--;
            }
            else
            {
                if (dx[dirX % 4] == -1) x++;
                else x--;
            }

            dirX++;
            dirY++;

            x += dx[dirX % 4];
            y += dy[dirY % 4];
        }
    }

    int ans = 0;
    for (int i = 1 ; i <= n ; i++)
    {
        ans += a[row][i];
    }

    cout << ans << endl;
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
    solve();
}