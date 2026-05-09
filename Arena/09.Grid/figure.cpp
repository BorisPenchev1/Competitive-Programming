#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int MAX = 107;

int n, m, k;
char a[MAX][MAX];

void solve()
{
    cin >> n >> m >> k;

    for (int i = 1 ; i <= MAX - 2 ; i++)
    {
        for (int j = 1 ; j <= MAX - 2 ; j++)
        {
            a[i][j] = '0';
        }
    }

    for (int i = 1 ; i <= n ; i++)
    {   
        for (int j = 1 ; j <= m ; j++)
        {
            a[i][j] = '.';
        }
    }

    if (n == 1)
    {
        cout << 0;
        for (int i = 2 ; i <= m ; i++)
        {
            cout << '.';
        }

        return;
    }

    int x = 1;
    int y = 1;
    for (int i = 0 ; a[x][y] != '0' ; i++)
    {
        // cout << x << " " << y << " " << a[x][y] << endl;

        a[x][y] = '0' + i % k;

        int idx = i % (2 * n - 2);

        if (idx <= n - 2) x++;
        else 
        {
            y++;
            x--;
        } 
    }

    for (int i = 1 ; i <= n ; i++)
    {
        for (int j = 1 ; j <= m ; j++)
        {
            cout << a[i][j];
        }
        cout << endl;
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
    solve();
}