#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int MAX = 150;

struct Rectangle
{
    int x1, y1;
    int x2, y2;
};

int n, m;
int R;
vector <Rectangle> v;
bool table[MAX][MAX];
int W, H;

void solve()
{
    // for (int i = 0 ; i < n ; i++)
    // {
    //     for (int j = 0 ; j < m ; j++)
    //     {
    //         cout << table[i][j] << " ";
    //     }
    //     cout << endl;
    // }

    int ans = 0;
    for (int i = 0 ; i < n ; i++)
    {
        for (int j = 0 ; j < m ; j++)
        {
            bool valid = true;
            for (int x = i ; x < i + H ; x++)
            {
                for (int y = j ; y < j + W ; y++)
                {
                    if (x > n or y > m or table[x][y] == true)
                    {
                        valid = false;
                        break;
                    }
                }

                if (!valid) break;
            }

            if (valid) 
            {
                // cout << i << " " << j << endl;
                ans++;
            }
        }
    }

    cout << ans << endl;
}

void read()
{
    cin >> m >> n;
    cin >> R;

    m--, n--;

    v.resize(R + 1);

    for (int r = 1 ; r <= R ; r++)
    {
        int w, h;
        cin >> v[r].y1 >> v[r].x1 >> w >> h;

        v[r].x2 = v[r].x1 + h - 1;
        v[r].y2 = v[r].y1 + w - 1;

        for (int i = v[r].x1 ; i <= v[r].x2 ; i++)
        {
            for (int j = v[r].y1 ; j <= v[r].y2 ; j++)
            {
                table[i][j] = 1;
            }
        }
    }

    cin >> W >> H;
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