#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>

#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;
const int INF = 1e9;

int n, x;
int a[MAXN];
int dp[MAXN];

void solve()
{
    fill(dp + 1, dp + x + 1, INF);

    for (int i = 1 ; i <= x ; i++)
    {
        for (int c = 1 ; c <= n ; c++)
        {
            if (i - a[c] >= 0)
            {
                dp[i] = min(dp[i], dp[i - a[c]] + 1);
            }
        }
    }

    if (dp[x] == INF)
    {
        cout << - 1 << endl;
    }
    else cout << dp[x] << endl;
}

void read()
{
    cin >> n >> x;

    for (int i = 1 ; i <= n ; i++)
    {
        cin >> a[i];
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