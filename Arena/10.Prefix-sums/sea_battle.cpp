#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int MAX = 1e3 + 7;

int n, m, k;
int a[MAX][MAX];

void solve()
{
    for (int x1 = 1 ; x1 <= n ; x1++)
    {
        for (int y1 = 1 ; y1 <= m ; y1++)
        {
            if (a[x1][y1] > 0) continue;


        }
    }
}

void read()
{   
    cin >> n >> m >> k;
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