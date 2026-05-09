#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>

#define int long long

using namespace std;

const int MAXN = 3e6 + 7;

int a, b;
int cnt[MAXN];

void sieve()
{
    int n = b;
    for (int d = 1 ; d <= n ; d++)
    {
        for (int x = d ; x <= n ; x += d)
        {
            cnt[x]++;
        }
    }
}

void solve()
{
    cin >> a >> b;

    sieve();

    int ans = 0;
    for (int i = a ; i <= b ; i++)
    {
        ans += cnt[i];
    }

    cout << ans << endl;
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