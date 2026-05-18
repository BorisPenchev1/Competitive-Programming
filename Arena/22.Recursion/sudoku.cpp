#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>
#include <cstring>

#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

int a[9][9];
bool used_row[10];
bool used_col[10];

void rec(int x, int y)
{
    if (y == 10)
    {
        y = 0;
        x++;
    }

    if (x == 10)
    {
        memset(used_row, 0, sizeof(used_row));

        for (int i = 0 ; i < 9 ; i++)
        {
            for (int j = 0 ; j < 9 ; j++)
            {
                if (used_row[a[i][j]]) 
                {
                    ok = false;
                    break;
                }

                used_row[a[i][j]] = false;
            }
            
            if (!ok) break;
        }
    }

    for (int i = 0 ; i < 9 ; i++)
    {
        for (int j = 0 ; j < 9 ; j++)
        {
            a[x][y] = i;
            rec(x, y + 1);
        }
    }
}

void solve()
{
    
}

void read()
{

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