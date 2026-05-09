#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int MAX = 110;

int n;
bool a[MAX][MAX];

void A(bool reverse)
{
    int x = n, y = 1;

    if (reverse) y = n;

    for (int i = 1 ; x >= 1 ; i++)
    {
        a[y][x] = 1;
        a[y][(2 * n - 1) - x + 1] = 1;

        if (reverse) y--;
        else y++;
        x--;
    }

    y = (n + 1) / 2;

    if (reverse)
    {
        if (n % 2 == 0) y = (n - ((n + 1) / 2)) + 1;
    }

    for (int i = 1 ; i <= MAX - 2 ; i++) 
    {
        if (a[y][i] == 1) 
        {
            x = i; 
            break;
        }
    }

    for (int i = x + 1 ; i <= (2 * n - 1) - x ; i++)
    {
        a[y][i] = 1;
    }
}

void solve()
{
    cin >> n;   

    A(false); 
    A(true);

    int cnt = 0;
    for (int i = 1 ; i <= MAX - 2 ; i++)
    {
        for (int j = 1 ; j <= MAX - 2 ; j++)
        {
            if (a[i][j] == 1) cnt++;
        }
    }

    cout << cnt << endl;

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
