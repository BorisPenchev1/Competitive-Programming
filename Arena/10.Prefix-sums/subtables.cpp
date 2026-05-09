#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int MAX = 1e3 + 7;

int n, m;
int pref[MAX][MAX];

bool isPrime(int x)
{
    if (x == 1 or x == 0) return false;

    for (int d = 2 ; d * d <= x ; d++)
    {
        if (x % d == 0)
        {
            return false;
        }
    }

    return true;
}

void solve()
{
    cin >> n >> m;

    for (int i = 1 ; i <= n ; i++)
    {
        for (int j = 1 ; j <= m ; j++)
        {
            int x; 
            cin >> x;

            pref[i][j] = pref[i][j - 1] + pref[i - 1][j] - pref[i - 1][j - 1] + x;
        }
    }

    int ans = 0;
    for (int x1 = 1 ; x1 <= n ; x1++)
    {
        for (int y1 = 1 ; y1 <= m ; y1++)
        {
            for (int x2 = x1 ; x2 <= n ; x2++)
            {
                for (int y2 = y1 ; y2 <= m ; y2++)
                {
                    int sum = pref[x2][y2] - pref[x2][y1 - 1] - pref[x1 - 1][y2] + pref[x1 - 1][y1 - 1];

                    if (isPrime(sum)) ans++;
                }
            }
        }
    }

    cout << ans << endl;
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