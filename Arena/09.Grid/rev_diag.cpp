#include <bits/stdc++.h>

using namespace std;

const int MAX = 107;

int n, m;
int a[MAX][MAX];

void solve()
{
    int Min = INT_MAX;
    for (int i = 1 ; i <= min(n, m) ; i++)
    {
        // cout << a[i][m - i + 1] << endl;
        Min = min(Min, a[i][m - i + 1]);
    }
    
    cout << Min << endl;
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
