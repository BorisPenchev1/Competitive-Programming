#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>

#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

int n, m;
int a[MAXN][MAXN];
int sx, sy, tx, ty;
vector <int> heights;

bool check(int h)
{

}

int binary_search()
{
    int lPtr = 0;
    int rPtr = heights.size();

    while (lPtr < rPtr - 1)
    {
        int mid = lPtr + (rPtr - lPtr) / 2;

       if (check(mid))
       {
           rPtr = mid;
       }
       else lPtr = mid;
    }

    return rPtr;
}

void solve()
{
    sort(he.begin(), vals.end());
    vals.erase(unique(vals.begin(), vals.end()), vals.end());
}

void read()
{
    cin >> n >> m;

    for (int i = 1 ; i <= n ; i++)
    {
        for (int j = 1 ; j <= m ; j++)
        {
            cin >> a[i][j];
            heights.push_back(a[i][j]);
        }
    }

    cin >> sx >> sy >> tx >> ty;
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