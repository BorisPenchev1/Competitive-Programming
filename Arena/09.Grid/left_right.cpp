#include <bits/stdc++.h>

using namespace std;

const int MAX = 107;

int n, m;
int a[MAX][MAX];

void solve()
{
    int x = 0;
    int y = 0;
    for (int i = 0 ; i < n * m ; i++)
    {
        cout << a[y][x] << " ";
        
        int k = i % (2 * m);
        
        if (k <= m - 2) x++;
        else if (k == m - 1) y++;
        else if (k <= 2 * m - 2) x--;
        else y++;
    }
}

void read()
{
    cin >> n >> m;
    
    for (int i = 0 ; i < n ; i++)
    {
        for (int j = 0 ; j < m ; j++)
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
