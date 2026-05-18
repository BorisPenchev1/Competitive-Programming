#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>

#define int long long

using namespace std;

const int MAXN = 10;

int n;
int a[MAXN][MAXN];
bool used[MAXN * MAXN];

int cnt = 0;
bool found = false;

void rec(int x, int y)
{
    if (found) return;

    if (y == n)
    {
        x++;
        y = 0;
    }

    if (x == n)
    {   
        vector <int> sums;

        for (int i = 0 ; i < n ; i++)
        {
            int sum = 0;
            for (int j = 0 ; j < n ; j++)
            {
                sum += a[i][j];
            }
            sums.push_back(sum);
        }

        for (int i = 0 ; i < n ; i++)
        {
            int sum = 0;
            for (int j = 0 ; j < n ; j++)
            {
                sum += a[j][i];
            }
            sums.push_back(sum);
        }

        int sum = 0;
        for (int i = 0 ; i < n ; i++) 
        {
            sum += a[i][i];
        }
        sums.push_back(sum);

        sum = 0;
        for (int i = 0 ; i < n ; i++)
        {
            sum += a[i][n - i - 1];
        }
        sums.push_back(sum);

        bool magic = true;
        for (int i = 0 ; i < sums.size() ; i++)
        {
            if (i != sums.size() - 1 and sums[i] != sums[i + 1])
            {
                magic = false;
            }
        }

        if (!magic) return;

        for (int i = 0 ; i < n ; i++)
        {
            for (int j = 0 ; j < n ; j++)
            {
                cout << a[i][j] << " ";
            }
            cout << '\n';
        }

        cnt++;

        found = true;
        return;
    }

    if (y == n - 1)
    {
        int target = n * (n * n + 1) / 2;

        int partial = 0;
        for (int j = 0 ; j < n - 1 ; j++) partial += a[x][j];
        int need = target - partial;

        if (need < 1 or need > n * n) return;
        if (used[need]) return;

        used[need] = true;
        a[x][n - 1] = need;
        rec(x, y + 1);
        used[need] = false;
        return;
    }

    for (int i = 1 ; i <= n * n ; i++)
    {
        if (used[i]) continue;
        used[i] = true;
        a[x][y] = i;
        rec(x, y + 1);
        used[i] = false;
    }
}

void solve()
{
    n = 4;
    // cin >> n;

    rec(0, 0);
}

void fastIO()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
}

signed main()
{
    fastIO();
    solve();
}