#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>

#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

int n;
bool dp[MAXN];

void solve()
{
    cin >> n;
    
    dp[0] = false;
    for (int i = 1 ; i <= n ; i++)
    {
        dp[i] = dp[i - 1] & (i >= 3 and dp[i - 3]) & (i >= 5 and dp[i - 5]) & (i >= 8 and dp[i - 8]);
    }

    cout << dp[n] << endl;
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