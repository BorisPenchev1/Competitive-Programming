#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>

#define ll long long

using namespace std;

const int MAXN = 1e6 + 7;

int n, k;
int dp[MAXN];
vector <int> nums;

void solve()
{
    dp[0] = 1;
    for (int i = 1 ; i <= n ; i++)
    {
        for (int x : nums)
        {
            dp[i] += dp[i - x];
        }
    }

    cout << dp[n] << endl;
}

void read()
{
    cin >> n >> k;

    for (int i = 1 ; i <= k ; i++)
    {
        int x;
        cin >> x;

        nums.push_back(x);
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