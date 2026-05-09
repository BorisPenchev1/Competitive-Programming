#include <bits/stdc++.h>

using namespace std;

const int MAX = 107;

int n, m;
int a[MAX][MAX];

void solve()
{
    int Max = 0;
    int cnt = 1;
    for (int i = 1 ; i <= n ; i++)
    {
        int sum = 0;
        for (int j = 1 ; j <= m ; j++)
        {
            sum += a[i][j];
        }
        
        if (sum > Max)
        {
            Max = sum;
            cnt = 1;
        }
        else if (sum == Max)
        {
            cnt++;
        }
    }
    
    if (cnt > 1) 
    {
        cout << cnt << endl;
    }
    else cout << Max << endl;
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
