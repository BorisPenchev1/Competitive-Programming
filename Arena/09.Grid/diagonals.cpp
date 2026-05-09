#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int MAX = 1e2 + 7;

int n, m;
int a[MAX][MAX];

void solve()
{
    int dx = 1;
    int dy = m;
    int x = 1;
    int y = m;
    for (int i = 1 ; i <= n * m ; i++)
    {
        cout << a[x][y] << " ";

        if (x + 1 <= n and y + 1 <= m)
        {
            x++;
            y++;
        }
        else
        {
            if (dy > 1) 
            {
                dy--;
                dx = 1;
            }
            else
            {
                dy = 1;
                dx++;
            }

            y = dy;
            x = dx;
        }
    }
}

void read()
{
    cin >> n >> m;
    for (int i = 1 ; i <= n ; i++)
    {
        for (int j = 1 ; j <= m ; j++)
        {
            cin >> a[i][j];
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