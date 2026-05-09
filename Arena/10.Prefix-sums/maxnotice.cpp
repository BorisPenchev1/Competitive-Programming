#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int MAX = 150;

int W, H;
int n;
bool table[MAX][MAX];
int pref[MAX][MAX];

void mark(int x1, int y1, int w, int h)
{
    for (int i = y1 + 1 ; i <= y1 + h ; i++)
    {
        for (int j = x1 + 1 ; j <= x1 + w ; j++)
        {
            table[i][j] = 1;
        }
    }
}

void build_pref()
{
    for (int i = 1 ; i <= W ; i++)
    {
        for (int j = 1 ; j <= H ; j++)
        {
            pref[i][j] = pref[i - 1][j] + pref[i][j - 1] - pref[i - 1][j - 1] + table[i][j];
        }
    }
}

int sum(int x1, int y1, int x2, int y2)
{
    return pref[x2][y2] - pref[x1 - 1][y2] - pref[x2][y1 - 1] + pref[x1 - 1][y1 - 1];
}

int area(int x1, int y1, int x2, int y2)
{
    return (x2 - x1 + 1) * (y2 - y1 + 1);
}

void solve()
{
    build_pref();

    int ans = 0;
    for (int x1 = 1 ; x1 <= W ; x1++)
    {
        for (int y1 = 1 ; y1 <= H ; y1++)
        {
            int y2 = H;
            for (int x2 = x1 ; x2 <= W ; x2++)
            {
                while (sum(x1, y1, x2, y2) != 0 and y2 > y1) y2--;
                ans = max(ans, area(x1, y1, x2, y2));
            }
        }
    }

    cout << ans << endl;
}

void read()
{
    cin >> H >> W;
    cin >> n;

    for (int i = 1 ; i <= n ; i++)
    {
        int x1, w;
        int y1, h;
        cin >> x1 >> y1 >> w >> h;

        mark(x1, y1, w, h);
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