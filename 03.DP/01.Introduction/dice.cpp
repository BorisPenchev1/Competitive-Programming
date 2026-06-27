#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>

#define int long long

using namespace std;

const int MAXN = 1e6 + 7;
const int MOD = 1e9 + 7;

int n, k;
int a[MAXN];
int dp[MAXN];

void solve()
{
    cin >> k >> n;

    for (int i = 1 ; i <= k ; i++)
    {
        cin >> a[i];
        dp[a[i]] = 1; 
    }

    for (int i = 1 ; i <= n ; i++)
    {
        for (int j = 1 ; j <= k ; j++)
        {
            dp[i] = 1;
            if (i >= a[j]) dp[i] += dp[i - a[j]];        
        }
    }

    cout << dp[n] << endl;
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