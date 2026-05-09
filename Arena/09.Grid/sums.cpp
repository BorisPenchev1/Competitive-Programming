#include <bits/stdc++.h>

using namespace std;

const int MAX = 107;

int n, m;
int a[MAX][MAX];

void solve()
{
    for (int i = 1 ; i <= n ; i++)
    {
        for (int j = 1 ; j <= m ; j++)
        {
            cout << a[i][j - 1] + a[i][j + 1] + a[i - 1][j] + a[i + 1][j] << " ";
        }
        cout << endl;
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
