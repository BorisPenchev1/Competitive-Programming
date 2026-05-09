#include <iostream>
#include <algorithm>
#include <utility>
#include <cmath>

#define ll long long

using namespace std;

const int MAXN = 3e6 + 7;

int n;
int cnt[MAXN];

void sieve()
{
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
    cin >> n;

    sieve();

    int val = 0;
    int ans = 0;
    for (int i = 1 ; i <= n ; i++)
    {
        if (ans < cnt[i])
        {
            val = i;
            ans = cnt[i];
        }
    }

    cout << val << endl << ans << endl;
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