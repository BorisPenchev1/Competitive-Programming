#include <bits/stdc++.h>

using namespace std;

const int MAX = 107;

int n, m;
int a[MAX][MAX];

void solve()
{
    int Max = 0;
    for (int i = 1 ; i <= n ; i++)
    {
        Max = max(Max, a[i][i]);
    }
    
    cout << Max << endl;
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
